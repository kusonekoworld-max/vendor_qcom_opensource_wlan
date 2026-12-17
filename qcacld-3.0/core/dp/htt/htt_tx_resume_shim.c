/*
 * SPDX-License-Identifier: GPL-2.0-only
 *
 * creek: one out-of-line definition for htt_tx_resume_handler().
 *
 * Why it is missing: this tree contradicts itself for a profile with CONFIG_HL_DP_SUPPORT=y.
 *   qcacld-3.0/core/dp/htt/htt_internal.h  under CONFIG_HL_SUPPORT -> `static inline {}`
 *   qcacld-3.0/core/dp/htt/htt_tx.c        under #ifndef CONFIG_HL_SUPPORT + FEATURE_RUNTIME_PM
 *                                          -> the real definition
 *   qcacld-3.0/core/dp/htt/htt.c:804       assigns
 *                                          connect.EpCallbacks.ep_resume_tx_queue
 *                                          = htt_tx_resume_handler, unguarded
 * So with HL support on, htt_tx.o carries only the inline stub while htt.c needs an external
 * symbol, and modpost reports it undefined.
 *
 * The body is the vendor's own: htt_internal.h decides what "resume the tx queue" means here
 *   #ifdef ATH_11AC_TXCOMPACT -> HTT_TX_SCHED(pdev) = htt_tx_sched(pdev)
 *   #else                      -> HTT_TX_SCHED(pdev) = no-op
 * and this build does not define ATH_11AC_TXCOMPACT (htt_tx_sched is compiled out of
 * htt_tx.o, verified with nm), so the correct behaviour is the vendor's documented no-op for
 * a queue that is never parked. Calling htt_tx_sched() here would be wrong AND unlinkable.
 */
#include <linux/kernel.h>

#include "htt_internal.h"

void htt_tx_resume_handler(void *context)
{
	/* HTT_TX_SCHED expands to nothing without ATH_11AC_TXCOMPACT */
	HTT_TX_SCHED((struct htt_pdev_t *)context);
}

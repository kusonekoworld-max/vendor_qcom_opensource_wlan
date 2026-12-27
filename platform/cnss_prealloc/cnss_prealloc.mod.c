#include <linux/module.h>
#include <linux/export-internal.h>
#include <linux/compiler.h>

MODULE_INFO(name, KBUILD_MODNAME);

__visible struct module __this_module
__section(".gnu.linkonce.this_module") = {
	.name = KBUILD_MODNAME,
	.init = init_module,
#ifdef CONFIG_MODULE_UNLOAD
	.exit = cleanup_module,
#endif
	.arch = MODULE_ARCH_INIT,
};

KSYMTAB_FUNC(cnss_initialize_prealloc_pool, "");
SYMBOL_FLAGS(cnss_initialize_prealloc_pool, 0x00);
KSYMTAB_FUNC(cnss_deinitialize_prealloc_pool, "");
SYMBOL_FLAGS(cnss_deinitialize_prealloc_pool, 0x00);
KSYMTAB_FUNC(wcnss_check_pool_lists, "");
SYMBOL_FLAGS(wcnss_check_pool_lists, 0x00);
KSYMTAB_FUNC(wcnss_prealloc_get, "");
SYMBOL_FLAGS(wcnss_prealloc_get, 0x00);
KSYMTAB_FUNC(wcnss_prealloc_put, "");
SYMBOL_FLAGS(wcnss_prealloc_put, 0x00);
KSYMTAB_FUNC(wcnss_prealloc_check_memory_leak, "");
SYMBOL_FLAGS(wcnss_prealloc_check_memory_leak, 0x00);
KSYMTAB_FUNC(wcnss_pre_alloc_reset, "");
SYMBOL_FLAGS(wcnss_pre_alloc_reset, 0x00);

SYMBOL_CRC(cnss_initialize_prealloc_pool, 0x5b01e1dc);
SYMBOL_CRC(cnss_deinitialize_prealloc_pool, 0xd272d446);
SYMBOL_CRC(wcnss_check_pool_lists, 0xd272d446);
SYMBOL_CRC(wcnss_prealloc_get, 0x61724803);
SYMBOL_CRC(wcnss_prealloc_put, 0x132082dc);
SYMBOL_CRC(wcnss_prealloc_check_memory_leak, 0xd272d446);
SYMBOL_CRC(wcnss_pre_alloc_reset, 0x7851be11);

static const struct modversion_info ____versions[]
__used __section("__versions") = {
	{ 0x16b5b21d, "_printk" },
	{ 0xdb3d8074, "mempool_alloc_slab" },
	{ 0x5d728774, "mempool_free_slab" },
	{ 0xc8b2a9a0, "__kmem_cache_create_args" },
	{ 0x8ee1928d, "mem_alloc_profiling_key" },
	{ 0xbb19e541, "mempool_create_node_noprof" },
	{ 0xa378832c, "kmem_cache_destroy" },
	{ 0x27865ec7, "__kmalloc_noprof" },
	{ 0xd272d446, "__stack_chk_fail" },
	{ 0x0e19e0a6, "mempool_destroy" },
	{ 0x31359e90, "kfree" },
	{ 0xfdf2a41d, "mempool_alloc_noprof" },
	{ 0xaa615763, "_raw_spin_lock_irqsave" },
	{ 0x43b141b4, "krealloc_node_align_noprof" },
	{ 0x582af1c8, "_raw_spin_unlock_irqrestore" },
	{ 0xcac4335c, "mempool_free" },
	{ 0xfd474d0a, "of_find_node_with_property" },
	{ 0x707b3758, "of_device_is_available" },
	{ 0x329250d8, "module_layout" },
};

MODULE_INFO(depends, "");


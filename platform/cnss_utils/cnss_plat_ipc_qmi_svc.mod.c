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

KSYMTAB_FUNC(cnss_plat_ipc_qmi_file_upload, "");
SYMBOL_FLAGS(cnss_plat_ipc_qmi_file_upload, 0x00);
KSYMTAB_FUNC(cnss_plat_ipc_qmi_file_download, "");
SYMBOL_FLAGS(cnss_plat_ipc_qmi_file_download, 0x00);
KSYMTAB_FUNC(cnss_plat_ipc_qmi_daemon_config, "");
SYMBOL_FLAGS(cnss_plat_ipc_qmi_daemon_config, 0x00);
KSYMTAB_FUNC(cnss_plat_ipc_register, "");
SYMBOL_FLAGS(cnss_plat_ipc_register, 0x00);
KSYMTAB_FUNC(cnss_plat_ipc_unregister, "");
SYMBOL_FLAGS(cnss_plat_ipc_unregister, 0x00);
KSYMTAB_DATA(cnss_plat_ipc_qmi_init_setup_req_msg_v01_ei, "");
SYMBOL_FLAGS(cnss_plat_ipc_qmi_init_setup_req_msg_v01_ei, 0x00);
KSYMTAB_DATA(cnss_plat_ipc_qmi_init_setup_resp_msg_v01_ei, "");
SYMBOL_FLAGS(cnss_plat_ipc_qmi_init_setup_resp_msg_v01_ei, 0x00);
KSYMTAB_DATA(cnss_plat_ipc_qmi_file_download_ind_msg_v01_ei, "");
SYMBOL_FLAGS(cnss_plat_ipc_qmi_file_download_ind_msg_v01_ei, 0x00);
KSYMTAB_DATA(cnss_plat_ipc_qmi_file_download_req_msg_v01_ei, "");
SYMBOL_FLAGS(cnss_plat_ipc_qmi_file_download_req_msg_v01_ei, 0x00);
KSYMTAB_DATA(cnss_plat_ipc_qmi_file_download_resp_msg_v01_ei, "");
SYMBOL_FLAGS(cnss_plat_ipc_qmi_file_download_resp_msg_v01_ei, 0x00);
KSYMTAB_DATA(cnss_plat_ipc_qmi_file_upload_ind_msg_v01_ei, "");
SYMBOL_FLAGS(cnss_plat_ipc_qmi_file_upload_ind_msg_v01_ei, 0x00);
KSYMTAB_DATA(cnss_plat_ipc_qmi_file_upload_req_msg_v01_ei, "");
SYMBOL_FLAGS(cnss_plat_ipc_qmi_file_upload_req_msg_v01_ei, 0x00);
KSYMTAB_DATA(cnss_plat_ipc_qmi_file_upload_resp_msg_v01_ei, "");
SYMBOL_FLAGS(cnss_plat_ipc_qmi_file_upload_resp_msg_v01_ei, 0x00);
KSYMTAB_DATA(cnss_plat_ipc_qmi_reg_client_req_msg_v01_ei, "");
SYMBOL_FLAGS(cnss_plat_ipc_qmi_reg_client_req_msg_v01_ei, 0x00);
KSYMTAB_DATA(cnss_plat_ipc_qmi_reg_client_resp_msg_v01_ei, "");
SYMBOL_FLAGS(cnss_plat_ipc_qmi_reg_client_resp_msg_v01_ei, 0x00);

SYMBOL_CRC(cnss_plat_ipc_qmi_file_upload, 0xd2d4fe32);
SYMBOL_CRC(cnss_plat_ipc_qmi_file_download, 0xfb2ca695);
SYMBOL_CRC(cnss_plat_ipc_qmi_daemon_config, 0xfd0f2909);
SYMBOL_CRC(cnss_plat_ipc_register, 0x08d7e9a6);
SYMBOL_CRC(cnss_plat_ipc_unregister, 0x5ca7b1fa);
SYMBOL_CRC(cnss_plat_ipc_qmi_init_setup_req_msg_v01_ei, 0xbb3791bd);
SYMBOL_CRC(cnss_plat_ipc_qmi_init_setup_resp_msg_v01_ei, 0x46395360);
SYMBOL_CRC(cnss_plat_ipc_qmi_file_download_ind_msg_v01_ei, 0x46395360);
SYMBOL_CRC(cnss_plat_ipc_qmi_file_download_req_msg_v01_ei, 0xd7873d1c);
SYMBOL_CRC(cnss_plat_ipc_qmi_file_download_resp_msg_v01_ei, 0xbb3791bd);
SYMBOL_CRC(cnss_plat_ipc_qmi_file_upload_ind_msg_v01_ei, 0xbb3791bd);
SYMBOL_CRC(cnss_plat_ipc_qmi_file_upload_req_msg_v01_ei, 0x46395360);
SYMBOL_CRC(cnss_plat_ipc_qmi_file_upload_resp_msg_v01_ei, 0xd7873d1c);
SYMBOL_CRC(cnss_plat_ipc_qmi_reg_client_req_msg_v01_ei, 0x46395360);
SYMBOL_CRC(cnss_plat_ipc_qmi_reg_client_resp_msg_v01_ei, 0x6256c8ff);

static const struct modversion_info ____versions[]
__used __section("__versions") = {
	{ 0xf4386284, "scnprintf" },
	{ 0x6af12a31, "qmi_send_indication" },
	{ 0x6dc35028, "wait_for_completion_timeout" },
	{ 0xd3889ba4, "mutex_lock" },
	{ 0xd5070956, "idr_remove" },
	{ 0xd3889ba4, "mutex_unlock" },
	{ 0x31359e90, "kfree" },
	{ 0xd272d446, "__stack_chk_fail" },
	{ 0x16b5b21d, "_printk" },
	{ 0x8ee1928d, "mem_alloc_profiling_key" },
	{ 0x162146a8, "kmalloc_caches" },
	{ 0x9835da09, "__kmalloc_cache_noprof" },
	{ 0xd4e429b7, "__init_swait_queue_head" },
	{ 0x031ca02e, "idr_alloc_cyclic" },
	{ 0x67628f51, "msleep" },
	{ 0xfd474d0a, "of_find_node_with_property" },
	{ 0x707b3758, "of_device_is_available" },
	{ 0x571c73d5, "system_percpu_wq" },
	{ 0x8f4cd990, "queue_work_on" },
	{ 0x35480a5b, "cancel_work_sync" },
	{ 0x202ecadf, "qmi_handle_release" },
	{ 0xb5693d90, "idr_destroy" },
	{ 0x1a9f7546, "qmi_handle_init" },
	{ 0x5527f4cb, "qmi_add_server" },
	{ 0x230fda70, "__mutex_init" },
	{ 0x498ee76f, "idr_get_next" },
	{ 0x7da92691, "complete" },
	{ 0xd1d2f3be, "qmi_send_response" },
	{ 0x03512ca4, "idr_find" },
	{ 0x8a7493b2, "memcpy" },
	{ 0x27865ec7, "__kmalloc_large_noprof" },
	{ 0x77b5c22d, "qmi_response_type_v01_ei" },
	{ 0x329250d8, "module_layout" },
};

MODULE_INFO(depends, "");


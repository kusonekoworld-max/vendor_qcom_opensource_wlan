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

KSYMTAB_FUNC(cnss_utils_set_wlan_unsafe_channel, "");
SYMBOL_FLAGS(cnss_utils_set_wlan_unsafe_channel, 0x00);
KSYMTAB_FUNC(cnss_utils_get_wlan_unsafe_channel, "");
SYMBOL_FLAGS(cnss_utils_get_wlan_unsafe_channel, 0x00);
KSYMTAB_FUNC(cnss_utils_update_device_type, "");
SYMBOL_FLAGS(cnss_utils_update_device_type, 0x00);
KSYMTAB_FUNC(cnss_utils_wlan_set_dfs_nol, "");
SYMBOL_FLAGS(cnss_utils_wlan_set_dfs_nol, 0x00);
KSYMTAB_FUNC(cnss_utils_wlan_get_dfs_nol, "");
SYMBOL_FLAGS(cnss_utils_wlan_get_dfs_nol, 0x00);
KSYMTAB_FUNC(cnss_utils_increment_driver_load_cnt, "");
SYMBOL_FLAGS(cnss_utils_increment_driver_load_cnt, 0x00);
KSYMTAB_FUNC(cnss_utils_get_driver_load_cnt, "");
SYMBOL_FLAGS(cnss_utils_get_driver_load_cnt, 0x00);
KSYMTAB_FUNC(cnss_utils_set_wlan_mac_address, "");
SYMBOL_FLAGS(cnss_utils_set_wlan_mac_address, 0x00);
KSYMTAB_FUNC(cnss_utils_set_wlan_derived_mac_address, "");
SYMBOL_FLAGS(cnss_utils_set_wlan_derived_mac_address, 0x00);
KSYMTAB_FUNC(cnss_utils_get_wlan_mac_address, "");
SYMBOL_FLAGS(cnss_utils_get_wlan_mac_address, 0x00);
KSYMTAB_FUNC(cnss_utils_get_wlan_derived_mac_address, "");
SYMBOL_FLAGS(cnss_utils_get_wlan_derived_mac_address, 0x00);
KSYMTAB_FUNC(cnss_utils_set_cc_source, "");
SYMBOL_FLAGS(cnss_utils_set_cc_source, 0x00);
KSYMTAB_FUNC(cnss_utils_get_cc_source, "");
SYMBOL_FLAGS(cnss_utils_get_cc_source, 0x00);

SYMBOL_CRC(cnss_utils_set_wlan_unsafe_channel, 0x92da6068);
SYMBOL_CRC(cnss_utils_get_wlan_unsafe_channel, 0x25218ad5);
SYMBOL_CRC(cnss_utils_update_device_type, 0x48311df8);
SYMBOL_CRC(cnss_utils_wlan_set_dfs_nol, 0xd4fd255b);
SYMBOL_CRC(cnss_utils_wlan_get_dfs_nol, 0xeebf5253);
SYMBOL_CRC(cnss_utils_increment_driver_load_cnt, 0xf00c0928);
SYMBOL_CRC(cnss_utils_get_driver_load_cnt, 0x0549d22d);
SYMBOL_CRC(cnss_utils_set_wlan_mac_address, 0x324761e6);
SYMBOL_CRC(cnss_utils_set_wlan_derived_mac_address, 0x324761e6);
SYMBOL_CRC(cnss_utils_get_wlan_mac_address, 0xa735140c);
SYMBOL_CRC(cnss_utils_get_wlan_derived_mac_address, 0xa735140c);
SYMBOL_CRC(cnss_utils_set_cc_source, 0x9a7f87c5);
SYMBOL_CRC(cnss_utils_get_cc_source, 0xafd7f2ef);

static const struct modversion_info ____versions[]
__used __section("__versions") = {
	{ 0xd3889ba4, "mutex_lock" },
	{ 0x8a7493b2, "memcpy" },
	{ 0xd3889ba4, "mutex_unlock" },
	{ 0x16b5b21d, "_printk" },
	{ 0x8ee1928d, "mem_alloc_profiling_key" },
	{ 0x473b50c9, "kmemdup_noprof" },
	{ 0x7c62d7bb, "_raw_spin_lock_bh" },
	{ 0x7c62d7bb, "_raw_spin_unlock_bh" },
	{ 0x31359e90, "kfree" },
	{ 0xfd474d0a, "of_find_node_with_property" },
	{ 0x707b3758, "of_device_is_available" },
	{ 0x162146a8, "kmalloc_caches" },
	{ 0x9835da09, "__kmalloc_cache_noprof" },
	{ 0x230fda70, "__mutex_init" },
	{ 0xac72310a, "debugfs_create_dir" },
	{ 0xa9b22630, "debugfs_create_file_full" },
	{ 0x64afdea6, "validate_usercopy_range" },
	{ 0x5c76e3f3, "__check_object_size" },
	{ 0x110f4d3a, "memset" },
	{ 0x1f42c609, "__arch_copy_from_user" },
	{ 0xeac1e857, "strsep" },
	{ 0x90d19584, "strlen" },
	{ 0xf5df0401, "strcmp" },
	{ 0xee6e7d9a, "kstrtou8" },
	{ 0xd272d446, "__stack_chk_fail" },
	{ 0x31b67631, "__fortify_panic" },
	{ 0xb8c8345a, "alt_cb_patch_nops" },
	{ 0x4dbce21a, "single_open" },
	{ 0x809927c9, "seq_write" },
	{ 0xc5af9896, "seq_printf" },
	{ 0xf010b517, "seq_lseek" },
	{ 0x845c2e94, "seq_read" },
	{ 0xaf030d87, "single_release" },
	{ 0x329250d8, "module_layout" },
};

MODULE_INFO(depends, "");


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

KSYMTAB_FUNC(register_cld_cmd_cb, "");
SYMBOL_FLAGS(register_cld_cmd_cb, 0x00);
KSYMTAB_FUNC(deregister_cld_cmd_cb, "");
SYMBOL_FLAGS(deregister_cld_cmd_cb, 0x00);
KSYMTAB_FUNC(cld80211_get_genl_family, "");
SYMBOL_FLAGS(cld80211_get_genl_family, 0x00);

SYMBOL_CRC(register_cld_cmd_cb, 0xe51889d3);
SYMBOL_CRC(deregister_cld_cmd_cb, 0x259f7719);
SYMBOL_CRC(cld80211_get_genl_family, 0x20838dfe);

static const struct modversion_info ____versions[]
__used __section("__versions") = {
	{ 0xfd474d0a, "of_find_node_with_property" },
	{ 0x707b3758, "of_device_is_available" },
	{ 0xe96e07f5, "genl_unregister_family" },
	{ 0x16b5b21d, "_printk" },
	{ 0x110f4d3a, "memset" },
	{ 0x60f064ed, "genl_register_family" },
	{ 0x329250d8, "module_layout" },
};

MODULE_INFO(depends, "");


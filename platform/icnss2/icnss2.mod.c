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

KSYMTAB_FUNC(icnss_is_fw_ready, "");
SYMBOL_FLAGS(icnss_is_fw_ready, 0x00);
KSYMTAB_FUNC(icnss_request_bus_bandwidth, "");
SYMBOL_FLAGS(icnss_request_bus_bandwidth, 0x00);
KSYMTAB_FUNC(icnss_block_shutdown, "");
SYMBOL_FLAGS(icnss_block_shutdown, 0x00);
KSYMTAB_FUNC(icnss_is_fw_down, "");
SYMBOL_FLAGS(icnss_is_fw_down, 0x00);
KSYMTAB_FUNC(icnss_get_device_config, "");
SYMBOL_FLAGS(icnss_get_device_config, 0x00);
KSYMTAB_FUNC(icnss_is_rejuvenate, "");
SYMBOL_FLAGS(icnss_is_rejuvenate, 0x00);
KSYMTAB_FUNC(icnss_is_pdr, "");
SYMBOL_FLAGS(icnss_is_pdr, 0x00);
KSYMTAB_FUNC(icnss_is_low_power, "");
SYMBOL_FLAGS(icnss_is_low_power, 0x00);
KSYMTAB_FUNC(icnss_thermal_cdev_register, "");
SYMBOL_FLAGS(icnss_thermal_cdev_register, 0x00);
KSYMTAB_FUNC(icnss_thermal_cdev_unregister, "");
SYMBOL_FLAGS(icnss_thermal_cdev_unregister, 0x00);
KSYMTAB_FUNC(icnss_get_curr_therm_cdev_state, "");
SYMBOL_FLAGS(icnss_get_curr_therm_cdev_state, 0x00);
KSYMTAB_FUNC(icnss_qmi_send, "");
SYMBOL_FLAGS(icnss_qmi_send, 0x00);
KSYMTAB_FUNC(icnss_register_driver_async_data_cb, "");
SYMBOL_FLAGS(icnss_register_driver_async_data_cb, 0x00);
KSYMTAB_FUNC(__icnss_register_driver, "");
SYMBOL_FLAGS(__icnss_register_driver, 0x00);
KSYMTAB_FUNC(icnss_unregister_driver, "");
SYMBOL_FLAGS(icnss_unregister_driver, 0x00);
KSYMTAB_FUNC(icnss_get_user_msi_assignment, "");
SYMBOL_FLAGS(icnss_get_user_msi_assignment, 0x00);
KSYMTAB_FUNC(icnss_get_msi_irq, "");
SYMBOL_FLAGS(icnss_get_msi_irq, 0x00);
KSYMTAB_FUNC(icnss_get_msi_address, "");
SYMBOL_FLAGS(icnss_get_msi_address, 0x00);
KSYMTAB_FUNC(icnss_ce_request_irq, "");
SYMBOL_FLAGS(icnss_ce_request_irq, 0x00);
KSYMTAB_FUNC(icnss_ce_free_irq, "");
SYMBOL_FLAGS(icnss_ce_free_irq, 0x00);
KSYMTAB_FUNC(icnss_enable_irq, "");
SYMBOL_FLAGS(icnss_enable_irq, 0x00);
KSYMTAB_FUNC(icnss_disable_irq, "");
SYMBOL_FLAGS(icnss_disable_irq, 0x00);
KSYMTAB_FUNC(icnss_get_soc_info, "");
SYMBOL_FLAGS(icnss_get_soc_info, 0x00);
KSYMTAB_FUNC(icnss_get_mhi_state, "");
SYMBOL_FLAGS(icnss_get_mhi_state, 0x00);
KSYMTAB_FUNC(icnss_set_fw_log_mode, "");
SYMBOL_FLAGS(icnss_set_fw_log_mode, 0x00);
KSYMTAB_FUNC(icnss_force_wake_request, "");
SYMBOL_FLAGS(icnss_force_wake_request, 0x00);
KSYMTAB_FUNC(icnss_force_wake_release, "");
SYMBOL_FLAGS(icnss_force_wake_release, 0x00);
KSYMTAB_FUNC(icnss_is_device_awake, "");
SYMBOL_FLAGS(icnss_is_device_awake, 0x00);
KSYMTAB_FUNC(icnss_is_pci_ep_awake, "");
SYMBOL_FLAGS(icnss_is_pci_ep_awake, 0x00);
KSYMTAB_FUNC(icnss_athdiag_read, "");
SYMBOL_FLAGS(icnss_athdiag_read, 0x00);
KSYMTAB_FUNC(icnss_athdiag_write, "");
SYMBOL_FLAGS(icnss_athdiag_write, 0x00);
KSYMTAB_FUNC(icnss_wlan_enable, "");
SYMBOL_FLAGS(icnss_wlan_enable, 0x00);
KSYMTAB_FUNC(icnss_wlan_disable, "");
SYMBOL_FLAGS(icnss_wlan_disable, 0x00);
KSYMTAB_FUNC(icnss_is_qmi_disable, "");
SYMBOL_FLAGS(icnss_is_qmi_disable, 0x00);
KSYMTAB_FUNC(icnss_get_ce_id, "");
SYMBOL_FLAGS(icnss_get_ce_id, 0x00);
KSYMTAB_FUNC(icnss_get_irq, "");
SYMBOL_FLAGS(icnss_get_irq, 0x00);
KSYMTAB_FUNC(icnss_smmu_get_domain, "");
SYMBOL_FLAGS(icnss_smmu_get_domain, 0x00);
KSYMTAB_FUNC(icnss_smmu_map, "");
SYMBOL_FLAGS(icnss_smmu_map, 0x00);
KSYMTAB_FUNC(icnss_smmu_unmap, "");
SYMBOL_FLAGS(icnss_smmu_unmap, 0x00);
KSYMTAB_FUNC(icnss_socinfo_get_serial_number, "");
SYMBOL_FLAGS(icnss_socinfo_get_serial_number, 0x00);
KSYMTAB_FUNC(icnss_trigger_recovery, "");
SYMBOL_FLAGS(icnss_trigger_recovery, 0x00);
KSYMTAB_FUNC(icnss_idle_shutdown, "");
SYMBOL_FLAGS(icnss_idle_shutdown, 0x00);
KSYMTAB_FUNC(icnss_idle_restart, "");
SYMBOL_FLAGS(icnss_idle_restart, 0x00);
KSYMTAB_FUNC(icnss_exit_power_save, "");
SYMBOL_FLAGS(icnss_exit_power_save, 0x00);
KSYMTAB_FUNC(icnss_prevent_l1, "");
SYMBOL_FLAGS(icnss_prevent_l1, 0x00);
KSYMTAB_FUNC(icnss_allow_l1, "");
SYMBOL_FLAGS(icnss_allow_l1, 0x00);
KSYMTAB_FUNC(icnss_power_on, "");
SYMBOL_FLAGS(icnss_power_on, 0x00);
KSYMTAB_FUNC(icnss_power_off, "");
SYMBOL_FLAGS(icnss_power_off, 0x00);

SYMBOL_CRC(icnss_is_fw_ready, 0x5e505530);
SYMBOL_CRC(icnss_request_bus_bandwidth, 0x90f41699);
SYMBOL_CRC(icnss_block_shutdown, 0xd8bb9cf8);
SYMBOL_CRC(icnss_is_fw_down, 0x5e505530);
SYMBOL_CRC(icnss_get_device_config, 0xe3d7cc3b);
SYMBOL_CRC(icnss_is_rejuvenate, 0x5e505530);
SYMBOL_CRC(icnss_is_pdr, 0x5e505530);
SYMBOL_CRC(icnss_is_low_power, 0x5e505530);
SYMBOL_CRC(icnss_thermal_cdev_register, 0xa1ca2672);
SYMBOL_CRC(icnss_thermal_cdev_unregister, 0x036cd755);
SYMBOL_CRC(icnss_get_curr_therm_cdev_state, 0xd6923ea7);
SYMBOL_CRC(icnss_qmi_send, 0x111ba9f2);
SYMBOL_CRC(icnss_register_driver_async_data_cb, 0x142b47b9);
SYMBOL_CRC(__icnss_register_driver, 0x53e91775);
SYMBOL_CRC(icnss_unregister_driver, 0xd265d689);
SYMBOL_CRC(icnss_get_user_msi_assignment, 0x455deede);
SYMBOL_CRC(icnss_get_msi_irq, 0xfb9feb26);
SYMBOL_CRC(icnss_get_msi_address, 0xad2df913);
SYMBOL_CRC(icnss_ce_request_irq, 0x8819c1a1);
SYMBOL_CRC(icnss_ce_free_irq, 0x5a2ad745);
SYMBOL_CRC(icnss_enable_irq, 0x24883355);
SYMBOL_CRC(icnss_disable_irq, 0x24883355);
SYMBOL_CRC(icnss_get_soc_info, 0x6c831ad9);
SYMBOL_CRC(icnss_get_mhi_state, 0x233a4209);
SYMBOL_CRC(icnss_set_fw_log_mode, 0x10c40835);
SYMBOL_CRC(icnss_force_wake_request, 0x233a4209);
SYMBOL_CRC(icnss_force_wake_release, 0x233a4209);
SYMBOL_CRC(icnss_is_device_awake, 0x233a4209);
SYMBOL_CRC(icnss_is_pci_ep_awake, 0x233a4209);
SYMBOL_CRC(icnss_athdiag_read, 0x8da2fb43);
SYMBOL_CRC(icnss_athdiag_write, 0xefe6e08f);
SYMBOL_CRC(icnss_wlan_enable, 0x9c528c00);
SYMBOL_CRC(icnss_wlan_disable, 0xccdd05ed);
SYMBOL_CRC(icnss_is_qmi_disable, 0xd0a6ba3e);
SYMBOL_CRC(icnss_get_ce_id, 0x356fafe7);
SYMBOL_CRC(icnss_get_irq, 0xa6132fa4);
SYMBOL_CRC(icnss_smmu_get_domain, 0x6c38e201);
SYMBOL_CRC(icnss_smmu_map, 0x9549e4d1);
SYMBOL_CRC(icnss_smmu_unmap, 0x5d2e188f);
SYMBOL_CRC(icnss_socinfo_get_serial_number, 0x82e3d5e6);
SYMBOL_CRC(icnss_trigger_recovery, 0x233a4209);
SYMBOL_CRC(icnss_idle_shutdown, 0x233a4209);
SYMBOL_CRC(icnss_idle_restart, 0x233a4209);
SYMBOL_CRC(icnss_exit_power_save, 0x233a4209);
SYMBOL_CRC(icnss_prevent_l1, 0x233a4209);
SYMBOL_CRC(icnss_allow_l1, 0x4b382691);
SYMBOL_CRC(icnss_power_on, 0x1bb2c926);
SYMBOL_CRC(icnss_power_off, 0x1bb2c926);

static const struct modversion_info ____versions[]
__used __section("__versions") = {
	{ 0x8ee1928d, "mem_alloc_profiling_key" },
	{ 0x162146a8, "kmalloc_caches" },
	{ 0x9835da09, "__kmalloc_cache_noprof" },
	{ 0xb8c8345a, "alt_cb_patch_nops" },
	{ 0x871555ec, "pm_stay_awake" },
	{ 0xd4e429b7, "__init_swait_queue_head" },
	{ 0xaa615763, "_raw_spin_lock_irqsave" },
	{ 0x582af1c8, "_raw_spin_unlock_irqrestore" },
	{ 0x8f4cd990, "queue_work_on" },
	{ 0xf8191fb5, "wait_for_completion_interruptible" },
	{ 0x7da92691, "wait_for_completion" },
	{ 0x31359e90, "kfree" },
	{ 0x871555ec, "pm_relax" },
	{ 0x16b5b21d, "_printk" },
	{ 0x6fabd45b, "__list_add_valid_or_report" },
	{ 0x89c547c9, "icc_set_bw" },
	{ 0x7da92691, "complete" },
	{ 0xd272d446, "__stack_chk_fail" },
	{ 0x04299ae8, "dma_free_attrs" },
	{ 0xf4386284, "snprintf" },
	{ 0x7dcb4bcd, "of_find_node_by_name" },
	{ 0x37b98eb4, "of_find_property" },
	{ 0xc7250a06, "thermal_of_cooling_device_register" },
	{ 0xa9dbab2a, "thermal_cooling_device_unregister" },
	{ 0x802f8919, "__list_del_entry_valid_or_report" },
	{ 0xd3889ba4, "mutex_lock" },
	{ 0xd3889ba4, "mutex_unlock" },
	{ 0xf5df0401, "strcmp" },
	{ 0xc407eb52, "request_threaded_irq" },
	{ 0xdd0d6b2a, "free_irq" },
	{ 0x8e3336dd, "enable_irq" },
	{ 0x8e3336dd, "disable_irq" },
	{ 0xb5bedffb, "strnlen" },
	{ 0x8f8e273c, "sized_strscpy" },
	{ 0x31b67631, "__fortify_panic" },
	{ 0x67628f51, "msleep" },
	{ 0xd0f140b3, "of_property_read_string" },
	{ 0xcdf3d9ee, "thermal_zone_get_zone_by_name" },
	{ 0x3040c45f, "thermal_zone_get_temp" },
	{ 0x8daa0919, "of_get_property" },
	{ 0x977e0d5c, "of_property_read_bool" },
	{ 0x613af212, "iommu_map" },
	{ 0x372fc833, "iommu_unmap" },
	{ 0x0f600de8, "socinfo_get_serial_number" },
	{ 0xabfcb568, "qcom_smem_state_update_bits" },
	{ 0x8802535a, "pdr_restart_pd" },
	{ 0x6dc35028, "wait_for_completion_timeout" },
	{ 0xf4386284, "scnprintf" },
	{ 0x571c73d5, "system_percpu_wq" },
	{ 0x33d2d17b, "of_find_matching_node_and_match" },
	{ 0x707b3758, "of_device_is_available" },
	{ 0x4421d909, "__platform_driver_register" },
	{ 0x75919d08, "platform_driver_unregister" },
	{ 0x57962c48, "__tracepoint_rwmmio_read" },
	{ 0x57962c48, "__tracepoint_rwmmio_post_read" },
	{ 0xf5e9ca2e, "log_read_mmio" },
	{ 0xec62c96b, "log_post_read_mmio" },
	{ 0xdd2ffef4, "of_match_device" },
	{ 0x1021e7ce, "devm_kmalloc" },
	{ 0xd272d446, "cnss_deinitialize_prealloc_pool" },
	{ 0x5b01e1dc, "cnss_initialize_prealloc_pool" },
	{ 0x7162a662, "__msecs_to_jiffies" },
	{ 0x0a5c5b26, "platform_get_resource_byname" },
	{ 0x98ba0d84, "devm_ioremap" },
	{ 0xf8647685, "platform_get_irq" },
	{ 0xa3d0053c, "of_property_read_variable_u32_array" },
	{ 0xee3c72ad, "dma_map_resource" },
	{ 0xd88db97b, "of_property_read_u32_index" },
	{ 0x230fda70, "__mutex_init" },
	{ 0xc531e61f, "alloc_workqueue_noprof" },
	{ 0xabd6b5d7, "device_set_wakeup_capable" },
	{ 0x45c1ca78, "device_wakeup_enable" },
	{ 0xc3325950, "destroy_workqueue" },
	{ 0x57962c48, "__tracepoint_android_vh_rproc_recovery_set" },
	{ 0x80e9f7d9, "tracepoint_probe_register" },
	{ 0x534026f3, "timer_init_key" },
	{ 0x5f54576f, "timer_delete" },
	{ 0x871555ec, "device_wakeup_disable" },
	{ 0x882fc1ac, "power_supply_put" },
	{ 0xc3325950, "__flush_workqueue" },
	{ 0x8c705ff7, "power_supply_unreg_notifier" },
	{ 0xff1fc949, "kobject_put" },
	{ 0xd3c29063, "kernel_kobj" },
	{ 0x44ae036f, "sysfs_remove_link" },
	{ 0x0a46d805, "devres_release" },
	{ 0x7da92691, "complete_all" },
	{ 0x2efda879, "device_unregister" },
	{ 0x4f3c2cfa, "ida_free" },
	{ 0xe37e953d, "pdr_handle_release" },
	{ 0x99f2c301, "__pm_runtime_disable" },
	{ 0xd1c0320f, "pm_runtime_allow" },
	{ 0x30c36ea1, "__pm_runtime_idle" },
	{ 0x80e9f7d9, "tracepoint_probe_unregister" },
	{ 0x56ec2609, "class_destroy" },
	{ 0x0bc5fb0d, "unregister_chrdev_region" },
	{ 0x7db1469e, "__of_parse_phandle_with_args" },
	{ 0x29e2b834, "__of_get_address" },
	{ 0x84822b06, "of_translate_address" },
	{ 0x0521dd20, "memremap" },
	{ 0xe92d5913, "dmam_alloc_attrs" },
	{ 0x27865ec7, "__kmalloc_noprof" },
	{ 0x3e81a8a7, "of_property_read_string_helper" },
	{ 0x2c75f823, "of_icc_get" },
	{ 0xcceb4f4b, "iommu_get_domain_for_dev" },
	{ 0x3be93807, "iommu_set_fault_handler" },
	{ 0x6d580f86, "dma_alloc_attrs" },
	{ 0x473b50c9, "kmemdup_noprof" },
	{ 0xf2a4b08a, "jiffies" },
	{ 0x03dbf6a5, "mod_timer" },
	{ 0xdcef33ec, "of_irq_get_byname" },
	{ 0x5b22be6f, "devm_request_threaded_irq" },
	{ 0x222c5ae3, "class_create" },
	{ 0xa5dac1ce, "alloc_chrdev_region" },
	{ 0xa7cb44fa, "devm_device_add_group" },
	{ 0x9678e375, "sysfs_create_link" },
	{ 0x98b626c3, "kobject_create_and_add" },
	{ 0xa64e5b11, "sysfs_create_file_ns" },
	{ 0x30c36ea1, "__pm_runtime_resume" },
	{ 0xd1c0320f, "pm_runtime_forbid" },
	{ 0xebfe2042, "__pm_runtime_set_status" },
	{ 0xd1c0320f, "pm_runtime_enable" },
	{ 0x69b84a36, "rproc_get_by_phandle" },
	{ 0xbd64077b, "rproc_boot" },
	{ 0x5e082813, "rproc_put" },
	{ 0xbd64077b, "rproc_shutdown" },
	{ 0xce9d216e, "icc_put" },
	{ 0x6658fa0d, "qcom_smem_state_get" },
	{ 0x9f786dec, "pdr_handle_alloc" },
	{ 0x1668891b, "pdr_add_lookup" },
	{ 0x9d6ab308, "ida_alloc_range" },
	{ 0xcd2fce51, "device_create" },
	{ 0xf5197fd4, "sscanf" },
	{ 0xb13b0f72, "sysfs_remove_group" },
	{ 0x90d19584, "strlen" },
	{ 0x7e514d40, "strnstr" },
	{ 0xf018baf9, "ktime_get_mono_fast_ns" },
	{ 0x30c36ea1, "__pm_runtime_suspend" },
	{ 0x23bd0b68, "param_ops_ulong" },
	{ 0xac72310a, "debugfs_create_dir" },
	{ 0xa9b22630, "debugfs_create_file_full" },
	{ 0x26104928, "debugfs_remove" },
	{ 0x64afdea6, "validate_usercopy_range" },
	{ 0x5c76e3f3, "__check_object_size" },
	{ 0xeac1e857, "strsep" },
	{ 0x3996d9b9, "kstrtoull" },
	{ 0x882fc1ac, "power_supply_changed" },
	{ 0x4dbce21a, "single_open" },
	{ 0x110f4d3a, "memset" },
	{ 0x1f42c609, "__arch_copy_from_user" },
	{ 0x809927c9, "seq_write" },
	{ 0xc51f2174, "seq_putc" },
	{ 0x1e8510b3, "kstrtouint_from_user" },
	{ 0xc5af9896, "seq_printf" },
	{ 0xafb18b07, "kstrtouint" },
	{ 0x5fc256ce, "seq_hex_dump" },
	{ 0x693ab53d, "jiffies_to_msecs" },
	{ 0xf010b517, "seq_lseek" },
	{ 0x845c2e94, "seq_read" },
	{ 0xaf030d87, "single_release" },
	{ 0x58db6c9e, "devm_regulator_get_optional" },
	{ 0x0ff1c22a, "regulator_set_load" },
	{ 0x4114f564, "regulator_set_voltage" },
	{ 0x792dab9e, "devm_clk_get" },
	{ 0x7c62d7bb, "_raw_spin_lock" },
	{ 0x7c62d7bb, "_raw_spin_unlock" },
	{ 0x8a847c1d, "clk_set_rate" },
	{ 0x6b710bab, "clk_prepare" },
	{ 0x6b710bab, "clk_enable" },
	{ 0x97ab43c4, "clk_unprepare" },
	{ 0x97ab43c4, "clk_disable" },
	{ 0x0aa2a774, "__udelay" },
	{ 0x92a7107e, "regulator_enable" },
	{ 0x0a227d4d, "power_supply_reg_notifier" },
	{ 0xf305939a, "power_supply_get_by_name" },
	{ 0x6698a689, "power_supply_get_property" },
	{ 0x92a7107e, "regulator_disable" },
	{ 0x639f9b26, "__alloc_skb" },
	{ 0xab37c598, "genlmsg_put" },
	{ 0xd92ea852, "nla_put" },
	{ 0xef0f36ac, "init_net" },
	{ 0x3f594c19, "netlink_broadcast_filtered" },
	{ 0xf177a194, "sk_skb_reason_drop" },
	{ 0x60f064ed, "genl_register_family" },
	{ 0xe96e07f5, "genl_unregister_family" },
	{ 0xbb3791bd, "wlfw_msa_info_resp_msg_v01_ei" },
	{ 0x0fd1f687, "qmi_txn_init" },
	{ 0x46395360, "wlfw_msa_info_req_msg_v01_ei" },
	{ 0xd1d2f3be, "qmi_send_request" },
	{ 0x7f2e3525, "qmi_txn_wait" },
	{ 0x2fe82330, "qmi_txn_cancel" },
	{ 0x6256c8ff, "wlfw_msa_ready_resp_msg_v01_ei" },
	{ 0x0ee6645e, "wlfw_msa_ready_req_msg_v01_ei" },
	{ 0xb6a874e3, "wlfw_device_info_resp_msg_v01_ei" },
	{ 0x0ee6645e, "wlfw_device_info_req_msg_v01_ei" },
	{ 0x46395360, "wlfw_power_save_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_soc_wake_resp_msg_v01_ei" },
	{ 0x46395360, "wlfw_soc_wake_req_msg_v01_ei" },
	{ 0xbb3791bd, "wlfw_ind_register_resp_msg_v01_ei" },
	{ 0x3acfe337, "wlfw_ind_register_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_cal_report_resp_msg_v01_ei" },
	{ 0xf6ebbee7, "wlfw_cal_report_req_msg_v01_ei" },
	{ 0xa755c0a4, "wlfw_cap_resp_msg_v01_ei" },
	{ 0x0ee6645e, "wlfw_cap_req_msg_v01_ei" },
	{ 0x9f580a22, "dms_get_mac_address_resp_msg_v01_ei" },
	{ 0x6256c8ff, "dms_get_mac_address_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_mac_addr_resp_msg_v01_ei" },
	{ 0x46395360, "wlfw_mac_addr_req_msg_v01_ei" },
	{ 0x1a9f7546, "qmi_handle_init" },
	{ 0x5527f4cb, "qmi_add_lookup" },
	{ 0x202ecadf, "qmi_handle_release" },
	{ 0x152860f4, "firmware_request_nowarn" },
	{ 0xbb3791bd, "wlfw_bdf_download_resp_msg_v01_ei" },
	{ 0x03798100, "wlfw_bdf_download_req_msg_v01_ei" },
	{ 0x8a7493b2, "memcpy" },
	{ 0xb770888b, "release_firmware" },
	{ 0x92c7ef7c, "wlfw_qdss_trace_data_resp_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_qdss_trace_data_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_qdss_trace_config_download_resp_msg_v01_ei" },
	{ 0xb6a874e3, "wlfw_qdss_trace_config_download_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_wlan_mode_resp_msg_v01_ei" },
	{ 0xd2842578, "wlfw_wlan_mode_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_qdss_trace_mode_resp_msg_v01_ei" },
	{ 0xd7873d1c, "wlfw_qdss_trace_mode_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_shutdown_resp_msg_v01_ei" },
	{ 0x46395360, "wlfw_shutdown_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_ini_resp_msg_v01_ei" },
	{ 0x46395360, "wlfw_ini_req_msg_v01_ei" },
	{ 0x9f580a22, "wlfw_athdiag_read_resp_msg_v01_ei" },
	{ 0xbb3791bd, "wlfw_athdiag_read_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_athdiag_write_resp_msg_v01_ei" },
	{ 0x9f580a22, "wlfw_athdiag_write_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_rejuvenate_ack_resp_msg_v01_ei" },
	{ 0x0ee6645e, "wlfw_rejuvenate_ack_req_msg_v01_ei" },
	{ 0xf3e8a683, "wlfw_dynamic_feature_mask_resp_msg_v01_ei" },
	{ 0x46395360, "wlfw_dynamic_feature_mask_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_qdss_trace_mem_info_resp_msg_v01_ei" },
	{ 0x9f580a22, "wlfw_qdss_trace_mem_info_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_m3_dump_upload_done_resp_msg_v01_ei" },
	{ 0x46395360, "wlfw_m3_dump_upload_done_req_msg_v01_ei" },
	{ 0x6256c8ff, "ims_private_service_wfc_call_twt_config_rsp_msg_v01_ei" },
	{ 0xda18d842, "ims_private_service_wfc_call_twt_config_req_msg_v01_ei" },
	{ 0x32d41cdc, "kernel_connect" },
	{ 0x6256c8ff, "wlfw_wlan_cfg_resp_msg_v01_ei" },
	{ 0x7ba5fb90, "wlfw_wlan_cfg_req_msg_v01_ei" },
	{ 0xe5766a30, "of_find_node_opts_by_path" },
	{ 0x6256c8ff, "wlfw_host_cap_resp_msg_v01_ei" },
	{ 0x9255956e, "wlfw_host_cap_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_get_info_resp_msg_v01_ei" },
	{ 0xbb3791bd, "wlfw_get_info_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_subsys_restart_level_resp_msg_v01_ei" },
	{ 0x46395360, "wlfw_subsys_restart_level_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_vbatt_resp_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_vbatt_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_wlan_hw_init_cfg_resp_msg_v01_ei" },
	{ 0x46395360, "wlfw_wlan_hw_init_cfg_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_wfc_call_status_resp_msg_v01_ei" },
	{ 0x03798100, "wlfw_wfc_call_status_req_msg_v01_ei" },
	{ 0x9f580a22, "ims_private_service_subscribe_ind_req_msg_v01_ei" },
	{ 0x0ee6645e, "wlfw_fw_ready_ind_msg_v01_ei" },
	{ 0x9f580a22, "wlfw_msa_ready_ind_msg_v01_ei" },
	{ 0xd7873d1c, "wlfw_pin_connect_result_ind_msg_v01_ei" },
	{ 0xf6ebbee7, "wlfw_rejuvenate_ind_msg_v01_ei" },
	{ 0x46395360, "wlfw_cal_done_ind_msg_v01_ei" },
	{ 0xd7873d1c, "wlfw_fw_init_done_ind_msg_v01_ei" },
	{ 0x46395360, "wlfw_qdss_trace_req_mem_ind_msg_v01_ei" },
	{ 0xd2842578, "wlfw_qdss_trace_save_ind_msg_v01_ei" },
	{ 0xbb3791bd, "wlfw_qdss_trace_free_ind_msg_v01_ei" },
	{ 0xf6ebbee7, "wlfw_respond_get_info_ind_msg_v01_ei" },
	{ 0xbb3791bd, "wlfw_m3_dump_upload_segments_req_ind_msg_v01_ei" },
	{ 0xda18d842, "wlfw_wfc_call_twt_config_ind_msg_v01_ei" },
	{ 0xbb3791bd, "wlfw_driver_async_data_ind_msg_v01_ei" },
	{ 0x6256c8ff, "ims_private_service_subscribe_ind_rsp_msg_v01_ei" },
	{ 0xfe7743dd, "ims_private_service_wfc_call_status_ind_msg_v01_ei" },
	{ 0x329250d8, "module_layout" },
};

MODULE_INFO(depends, "pdr_interface,cnss_prealloc,wlan_firmware_service");

MODULE_ALIAS("of:N*T*Cqcom,wcn6750");
MODULE_ALIAS("of:N*T*Cqcom,wcn6750C*");
MODULE_ALIAS("of:N*T*Cqcom,icnss");
MODULE_ALIAS("of:N*T*Cqcom,icnssC*");
MODULE_ALIAS("of:N*T*Cqcom,wcn6450");
MODULE_ALIAS("of:N*T*Cqcom,wcn6450C*");

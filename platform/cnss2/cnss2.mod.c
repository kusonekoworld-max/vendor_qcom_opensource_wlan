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

KSYMTAB_FUNC(cnss_get_mem_seg_count, "");
SYMBOL_FLAGS(cnss_get_mem_seg_count, 0x00);
KSYMTAB_FUNC(cnss_get_wifi_kobj, "");
SYMBOL_FLAGS(cnss_get_wifi_kobj, 0x00);
KSYMTAB_FUNC(cnss_get_mem_segment_info, "");
SYMBOL_FLAGS(cnss_get_mem_segment_info, 0x00);
KSYMTAB_FUNC(cnss_get_audio_shared_iommu_group_cap, "");
SYMBOL_FLAGS(cnss_get_audio_shared_iommu_group_cap, 0x00);
KSYMTAB_FUNC(cnss_get_fw_files_for_target, "");
SYMBOL_FLAGS(cnss_get_fw_files_for_target, 0x00);
KSYMTAB_FUNC(cnss_get_platform_cap, "");
SYMBOL_FLAGS(cnss_get_platform_cap, 0x00);
KSYMTAB_FUNC(cnss_get_fw_cap, "");
SYMBOL_FLAGS(cnss_get_fw_cap, 0x00);
KSYMTAB_FUNC(cnss_audio_is_direct_link_supported, "");
SYMBOL_FLAGS(cnss_audio_is_direct_link_supported, 0x00);
KSYMTAB_FUNC(cnss_ipa_wlan_shared_smmu_supported, "");
SYMBOL_FLAGS(cnss_ipa_wlan_shared_smmu_supported, 0x00);
KSYMTAB_FUNC(cnss_request_pm_qos, "");
SYMBOL_FLAGS(cnss_request_pm_qos, 0x00);
KSYMTAB_FUNC(cnss_remove_pm_qos, "");
SYMBOL_FLAGS(cnss_remove_pm_qos, 0x00);
KSYMTAB_FUNC(cnss_wlan_enable, "");
SYMBOL_FLAGS(cnss_wlan_enable, 0x00);
KSYMTAB_FUNC(cnss_wlan_disable, "");
SYMBOL_FLAGS(cnss_wlan_disable, 0x00);
KSYMTAB_FUNC(cnss_audio_smmu_map, "");
SYMBOL_FLAGS(cnss_audio_smmu_map, 0x00);
KSYMTAB_FUNC(cnss_audio_smmu_unmap, "");
SYMBOL_FLAGS(cnss_audio_smmu_unmap, 0x00);
KSYMTAB_FUNC(cnss_get_fw_lpass_shared_mem, "");
SYMBOL_FLAGS(cnss_get_fw_lpass_shared_mem, 0x00);
KSYMTAB_FUNC(cnss_athdiag_read, "");
SYMBOL_FLAGS(cnss_athdiag_read, 0x00);
KSYMTAB_FUNC(cnss_athdiag_write, "");
SYMBOL_FLAGS(cnss_athdiag_write, 0x00);
KSYMTAB_FUNC(cnss_set_fw_log_mode, "");
SYMBOL_FLAGS(cnss_set_fw_log_mode, 0x00);
KSYMTAB_FUNC(cnss_set_pcie_gen_speed, "");
SYMBOL_FLAGS(cnss_set_pcie_gen_speed, 0x00);
KSYMTAB_FUNC(cnss_get_boot_timeout, "");
SYMBOL_FLAGS(cnss_get_boot_timeout, 0x00);
KSYMTAB_FUNC(cnss_power_up, "");
SYMBOL_FLAGS(cnss_power_up, 0x00);
KSYMTAB_FUNC(cnss_power_down, "");
SYMBOL_FLAGS(cnss_power_down, 0x00);
KSYMTAB_FUNC(cnss_idle_restart, "");
SYMBOL_FLAGS(cnss_idle_restart, 0x00);
KSYMTAB_FUNC(cnss_idle_shutdown, "");
SYMBOL_FLAGS(cnss_idle_shutdown, 0x00);
KSYMTAB_FUNC(cnss_device_crashed, "");
SYMBOL_FLAGS(cnss_device_crashed, 0x00);
KSYMTAB_FUNC(cnss_get_virt_ramdump_mem, "");
SYMBOL_FLAGS(cnss_get_virt_ramdump_mem, 0x00);
KSYMTAB_FUNC(cnss_self_recovery, "");
SYMBOL_FLAGS(cnss_self_recovery, 0x00);
KSYMTAB_FUNC(cnss_schedule_recovery, "");
SYMBOL_FLAGS(cnss_schedule_recovery, 0x00);
KSYMTAB_FUNC(cnss_force_fw_assert, "");
SYMBOL_FLAGS(cnss_force_fw_assert, 0x00);
KSYMTAB_FUNC(cnss_force_collect_rddm, "");
SYMBOL_FLAGS(cnss_force_collect_rddm, 0x00);
KSYMTAB_FUNC(cnss_qmi_send_get, "");
SYMBOL_FLAGS(cnss_qmi_send_get, 0x00);
KSYMTAB_FUNC(cnss_qmi_send_put, "");
SYMBOL_FLAGS(cnss_qmi_send_put, 0x00);
KSYMTAB_FUNC(cnss_qmi_send, "");
SYMBOL_FLAGS(cnss_qmi_send, 0x00);
KSYMTAB_FUNC(cnss_register_driver_async_data_cb, "");
SYMBOL_FLAGS(cnss_register_driver_async_data_cb, 0x00);
KSYMTAB_FUNC(cnss_update_time_sync_period, "");
SYMBOL_FLAGS(cnss_update_time_sync_period, 0x00);
KSYMTAB_FUNC(cnss_reset_time_sync_period, "");
SYMBOL_FLAGS(cnss_reset_time_sync_period, 0x00);
KSYMTAB_FUNC(cnss_wlan_hw_enable, "");
SYMBOL_FLAGS(cnss_wlan_hw_enable, 0x00);
KSYMTAB_FUNC(cnss_set_wfc_mode, "");
SYMBOL_FLAGS(cnss_set_wfc_mode, 0x00);
KSYMTAB_FUNC(cnss_thermal_cdev_register, "");
SYMBOL_FLAGS(cnss_thermal_cdev_register, 0x00);
KSYMTAB_FUNC(cnss_thermal_cdev_unregister, "");
SYMBOL_FLAGS(cnss_thermal_cdev_unregister, 0x00);
KSYMTAB_FUNC(cnss_get_curr_therm_cdev_state, "");
SYMBOL_FLAGS(cnss_get_curr_therm_cdev_state, 0x00);
KSYMTAB_FUNC(cnss_request_bus_bandwidth, "");
SYMBOL_FLAGS(cnss_request_bus_bandwidth, 0x00);
KSYMTAB_FUNC(cnss_pci_link_down, "");
SYMBOL_FLAGS(cnss_pci_link_down, 0x00);
KSYMTAB_FUNC(cnss_pci_get_reg_dump, "");
SYMBOL_FLAGS(cnss_pci_get_reg_dump, 0x00);
KSYMTAB_FUNC(cnss_pci_is_device_down, "");
SYMBOL_FLAGS(cnss_pci_is_device_down, 0x00);
KSYMTAB_FUNC(cnss_pci_lock_reg_window, "");
SYMBOL_FLAGS(cnss_pci_lock_reg_window, 0x00);
KSYMTAB_FUNC(cnss_pci_unlock_reg_window, "");
SYMBOL_FLAGS(cnss_pci_unlock_reg_window, 0x00);
KSYMTAB_FUNC(cnss_get_pci_slot, "");
SYMBOL_FLAGS(cnss_get_pci_slot, 0x00);
KSYMTAB_FUNC(cnss_pci_is_drv_connected, "");
SYMBOL_FLAGS(cnss_pci_is_drv_connected, 0x00);
KSYMTAB_FUNC(cnss_wlan_register_driver, "");
SYMBOL_FLAGS(cnss_wlan_register_driver, 0x00);
KSYMTAB_FUNC(cnss_wlan_unregister_driver, "");
SYMBOL_FLAGS(cnss_wlan_unregister_driver, 0x00);
KSYMTAB_FUNC(cnss_wlan_pm_control, "");
SYMBOL_FLAGS(cnss_wlan_pm_control, 0x00);
KSYMTAB_FUNC(cnss_auto_suspend, "");
SYMBOL_FLAGS(cnss_auto_suspend, 0x00);
KSYMTAB_FUNC(cnss_auto_resume, "");
SYMBOL_FLAGS(cnss_auto_resume, 0x00);
KSYMTAB_FUNC(cnss_pci_force_wake_request_sync, "");
SYMBOL_FLAGS(cnss_pci_force_wake_request_sync, 0x00);
KSYMTAB_FUNC(cnss_pci_force_wake_request, "");
SYMBOL_FLAGS(cnss_pci_force_wake_request, 0x00);
KSYMTAB_FUNC(cnss_pci_is_device_awake, "");
SYMBOL_FLAGS(cnss_pci_is_device_awake, 0x00);
KSYMTAB_FUNC(cnss_pci_force_wake_release, "");
SYMBOL_FLAGS(cnss_pci_force_wake_release, 0x00);
KSYMTAB_FUNC(cnss_send_buffer_to_afcmem, "");
SYMBOL_FLAGS(cnss_send_buffer_to_afcmem, 0x00);
KSYMTAB_FUNC(cnss_reset_afcmem, "");
SYMBOL_FLAGS(cnss_reset_afcmem, 0x00);
KSYMTAB_FUNC(cnss_smmu_get_domain, "");
SYMBOL_FLAGS(cnss_smmu_get_domain, 0x00);
KSYMTAB_FUNC(cnss_smmu_map, "");
SYMBOL_FLAGS(cnss_smmu_map, 0x00);
KSYMTAB_FUNC(cnss_smmu_unmap, "");
SYMBOL_FLAGS(cnss_smmu_unmap, 0x00);
KSYMTAB_FUNC(cnss_get_soc_info, "");
SYMBOL_FLAGS(cnss_get_soc_info, 0x00);
KSYMTAB_FUNC(cnss_get_user_msi_assignment, "");
SYMBOL_FLAGS(cnss_get_user_msi_assignment, 0x00);
KSYMTAB_FUNC(cnss_get_msi_irq, "");
SYMBOL_FLAGS(cnss_get_msi_irq, 0x00);
KSYMTAB_FUNC(cnss_is_one_msi, "");
SYMBOL_FLAGS(cnss_is_one_msi, 0x00);
KSYMTAB_FUNC(cnss_get_msi_address, "");
SYMBOL_FLAGS(cnss_get_msi_address, 0x00);
KSYMTAB_FUNC(cnss_pci_prevent_l1, "");
SYMBOL_FLAGS(cnss_pci_prevent_l1, 0x00);
KSYMTAB_FUNC(cnss_pci_allow_l1, "");
SYMBOL_FLAGS(cnss_pci_allow_l1, 0x00);

SYMBOL_CRC(cnss_get_mem_seg_count, 0xa62b9feb);
SYMBOL_CRC(cnss_get_wifi_kobj, 0x731f45f8);
SYMBOL_CRC(cnss_get_mem_segment_info, 0x2275cd0a);
SYMBOL_CRC(cnss_get_audio_shared_iommu_group_cap, 0xcf35c7b2);
SYMBOL_CRC(cnss_get_fw_files_for_target, 0xabbccb55);
SYMBOL_CRC(cnss_get_platform_cap, 0x1a39348f);
SYMBOL_CRC(cnss_get_fw_cap, 0x23a1cf8a);
SYMBOL_CRC(cnss_audio_is_direct_link_supported, 0xcf35c7b2);
SYMBOL_CRC(cnss_ipa_wlan_shared_smmu_supported, 0xcf35c7b2);
SYMBOL_CRC(cnss_request_pm_qos, 0xcfb40b1b);
SYMBOL_CRC(cnss_remove_pm_qos, 0xbb516351);
SYMBOL_CRC(cnss_wlan_enable, 0x41deb176);
SYMBOL_CRC(cnss_wlan_disable, 0x1f6cea8b);
SYMBOL_CRC(cnss_audio_smmu_map, 0xe5e67906);
SYMBOL_CRC(cnss_audio_smmu_unmap, 0xb97acaa5);
SYMBOL_CRC(cnss_get_fw_lpass_shared_mem, 0x03110b45);
SYMBOL_CRC(cnss_athdiag_read, 0x54f946c7);
SYMBOL_CRC(cnss_athdiag_write, 0x6201b866);
SYMBOL_CRC(cnss_set_fw_log_mode, 0x55abeddb);
SYMBOL_CRC(cnss_set_pcie_gen_speed, 0x34a15c1a);
SYMBOL_CRC(cnss_get_boot_timeout, 0x17cfa57a);
SYMBOL_CRC(cnss_power_up, 0x207e0b03);
SYMBOL_CRC(cnss_power_down, 0x207e0b03);
SYMBOL_CRC(cnss_idle_restart, 0x207e0b03);
SYMBOL_CRC(cnss_idle_shutdown, 0x207e0b03);
SYMBOL_CRC(cnss_device_crashed, 0xbb516351);
SYMBOL_CRC(cnss_get_virt_ramdump_mem, 0xe07ff710);
SYMBOL_CRC(cnss_self_recovery, 0x0c945f1e);
SYMBOL_CRC(cnss_schedule_recovery, 0xf7dfe3aa);
SYMBOL_CRC(cnss_force_fw_assert, 0x207e0b03);
SYMBOL_CRC(cnss_force_collect_rddm, 0x207e0b03);
SYMBOL_CRC(cnss_qmi_send_get, 0x207e0b03);
SYMBOL_CRC(cnss_qmi_send_put, 0x207e0b03);
SYMBOL_CRC(cnss_qmi_send, 0xac2d9f1e);
SYMBOL_CRC(cnss_register_driver_async_data_cb, 0x947d0b90);
SYMBOL_CRC(cnss_update_time_sync_period, 0x7842b79b);
SYMBOL_CRC(cnss_reset_time_sync_period, 0x207e0b03);
SYMBOL_CRC(cnss_wlan_hw_enable, 0x7851be11);
SYMBOL_CRC(cnss_set_wfc_mode, 0x52399d04);
SYMBOL_CRC(cnss_thermal_cdev_register, 0x78f840d6);
SYMBOL_CRC(cnss_thermal_cdev_unregister, 0xb0898af6);
SYMBOL_CRC(cnss_get_curr_therm_cdev_state, 0x49037654);
SYMBOL_CRC(cnss_request_bus_bandwidth, 0x0fa0666c);
SYMBOL_CRC(cnss_pci_link_down, 0x2d4cbf0a);
SYMBOL_CRC(cnss_pci_get_reg_dump, 0xd3ada52d);
SYMBOL_CRC(cnss_pci_is_device_down, 0x2d4cbf0a);
SYMBOL_CRC(cnss_pci_lock_reg_window, 0x384b905d);
SYMBOL_CRC(cnss_pci_unlock_reg_window, 0x384b905d);
SYMBOL_CRC(cnss_get_pci_slot, 0x2d4cbf0a);
SYMBOL_CRC(cnss_pci_is_drv_connected, 0x2d4cbf0a);
SYMBOL_CRC(cnss_wlan_register_driver, 0x04176ddb);
SYMBOL_CRC(cnss_wlan_unregister_driver, 0x4cc87806);
SYMBOL_CRC(cnss_wlan_pm_control, 0x4dfa7ddd);
SYMBOL_CRC(cnss_auto_suspend, 0x2d4cbf0a);
SYMBOL_CRC(cnss_auto_resume, 0x2d4cbf0a);
SYMBOL_CRC(cnss_pci_force_wake_request_sync, 0x52bf6f39);
SYMBOL_CRC(cnss_pci_force_wake_request, 0x2d4cbf0a);
SYMBOL_CRC(cnss_pci_is_device_awake, 0x2d4cbf0a);
SYMBOL_CRC(cnss_pci_force_wake_release, 0x2d4cbf0a);
SYMBOL_CRC(cnss_send_buffer_to_afcmem, 0x9cab6016);
SYMBOL_CRC(cnss_reset_afcmem, 0xb3cb58e9);
SYMBOL_CRC(cnss_smmu_get_domain, 0x00015f42);
SYMBOL_CRC(cnss_smmu_map, 0x16071c38);
SYMBOL_CRC(cnss_smmu_unmap, 0x2ba97787);
SYMBOL_CRC(cnss_get_soc_info, 0xbee64943);
SYMBOL_CRC(cnss_get_user_msi_assignment, 0x61e9458a);
SYMBOL_CRC(cnss_get_msi_irq, 0xf532e47b);
SYMBOL_CRC(cnss_is_one_msi, 0xf288fe67);
SYMBOL_CRC(cnss_get_msi_address, 0xb53ff691);
SYMBOL_CRC(cnss_pci_prevent_l1, 0x457ec026);
SYMBOL_CRC(cnss_pci_allow_l1, 0xf4ef049f);

static const struct modversion_info ____versions[]
__used __section("__versions") = {
	{ 0x977e0d5c, "of_property_read_bool" },
	{ 0x89ea2f4b, "of_find_compatible_node" },
	{ 0x7db1469e, "__of_parse_phandle_with_args" },
	{ 0xd272d446, "__stack_chk_fail" },
	{ 0xe5766a30, "of_find_node_opts_by_path" },
	{ 0x8daa0919, "of_get_property" },
	{ 0x8f8e273c, "sized_strscpy" },
	{ 0xb8c8345a, "alt_cb_patch_nops" },
	{ 0x871555ec, "pm_stay_awake" },
	{ 0x871555ec, "pm_relax" },
	{ 0x8a7493b2, "memcpy" },
	{ 0xdbe2ea87, "of_find_device_by_node" },
	{ 0xcceb4f4b, "iommu_get_domain_for_dev" },
	{ 0x2efda879, "put_device" },
	{ 0xe97483ae, "cpu_latency_qos_add_request" },
	{ 0x99f0775b, "cpu_latency_qos_remove_request" },
	{ 0x613af212, "iommu_map" },
	{ 0x372fc833, "iommu_unmap" },
	{ 0x8ee1928d, "mem_alloc_profiling_key" },
	{ 0x162146a8, "kmalloc_caches" },
	{ 0x9835da09, "__kmalloc_cache_noprof" },
	{ 0xd4e429b7, "__init_swait_queue_head" },
	{ 0xaa615763, "_raw_spin_lock_irqsave" },
	{ 0x582af1c8, "_raw_spin_unlock_irqrestore" },
	{ 0x8f4cd990, "queue_work_on" },
	{ 0xf8191fb5, "wait_for_completion_interruptible" },
	{ 0x7da92691, "wait_for_completion" },
	{ 0xf8191fb5, "wait_for_completion_killable" },
	{ 0x31359e90, "kfree" },
	{ 0x6fabd45b, "__list_add_valid_or_report" },
	{ 0x7162a662, "__msecs_to_jiffies" },
	{ 0x6dc35028, "wait_for_completion_timeout" },
	{ 0xeb119797, "mutex_trylock" },
	{ 0xd3889ba4, "mutex_unlock" },
	{ 0x5f54576f, "timer_delete" },
	{ 0xfe9be5a6, "irq_set_irq_wake" },
	{ 0xa804b7e0, "gpio_to_desc" },
	{ 0x63cfe859, "gpiod_get_raw_value" },
	{ 0x796b4c9e, "gpiod_set_raw_value" },
	{ 0x67628f51, "msleep" },
	{ 0x54b7231c, "__pm_relax" },
	{ 0x1127e91b, "panic" },
	{ 0x571c73d5, "system_percpu_wq" },
	{ 0x3cf68c21, "panic_notifier_list" },
	{ 0xd4b63632, "atomic_notifier_chain_register" },
	{ 0xd4b63632, "atomic_notifier_chain_unregister" },
	{ 0x802f8919, "__list_del_entry_valid_or_report" },
	{ 0x38faebe9, "vmalloc_noprof" },
	{ 0x98ba0d84, "devm_ioremap" },
	{ 0x2fa10a1e, "memcpy_fromio" },
	{ 0x110f4d3a, "memset" },
	{ 0xea0456af, "dev_coredumpm_timeout" },
	{ 0x31b67631, "__fortify_panic" },
	{ 0x2efda879, "device_initialize" },
	{ 0x149d2bbd, "dev_set_name" },
	{ 0xa243f6ea, "device_add" },
	{ 0xf5df0401, "strcmp" },
	{ 0x2efda879, "device_del" },
	{ 0xa3d0053c, "of_property_read_variable_u32_array" },
	{ 0xc9a2f5d2, "memstart_addr" },
	{ 0x7f175992, "kimage_voffset" },
	{ 0x6ce6746a, "dma_get_sgtable_attrs" },
	{ 0xb1ccae18, "sg_free_table" },
	{ 0xf4386284, "snprintf" },
	{ 0x152860f4, "firmware_request_nowarn" },
	{ 0x7dcb4bcd, "of_find_node_by_name" },
	{ 0x37b98eb4, "of_find_property" },
	{ 0xc7250a06, "thermal_of_cooling_device_register" },
	{ 0xd3889ba4, "mutex_lock" },
	{ 0xa9dbab2a, "thermal_cooling_device_unregister" },
	{ 0x33d2d17b, "of_find_matching_node_and_match" },
	{ 0x707b3758, "of_device_is_available" },
	{ 0x4421d909, "__platform_driver_register" },
	{ 0x75919d08, "platform_driver_unregister" },
	{ 0xf7ec7b9a, "memory_read_from_buffer" },
	{ 0x7da92691, "complete" },
	{ 0x3702a4be, "vfree" },
	{ 0xdd2ffef4, "of_match_device" },
	{ 0x1021e7ce, "devm_kmalloc" },
	{ 0x05535606, "of_get_next_available_child" },
	{ 0x54236dfc, "of_property_count_elems_of_size" },
	{ 0xd88db97b, "of_property_read_u32_index" },
	{ 0x48311df8, "cnss_utils_update_device_type" },
	{ 0x5b01e1dc, "cnss_initialize_prealloc_pool" },
	{ 0xc3325950, "destroy_workqueue" },
	{ 0xd272d446, "cnss_deinitialize_prealloc_pool" },
	{ 0x230fda70, "__mutex_init" },
	{ 0xd3c29063, "kernel_kobj" },
	{ 0x44ae036f, "sysfs_remove_link" },
	{ 0x0a46d805, "devres_release" },
	{ 0xce9d216e, "icc_put" },
	{ 0x27865ec7, "__kmalloc_noprof" },
	{ 0x3e81a8a7, "of_property_read_string_helper" },
	{ 0x2c75f823, "of_icc_get" },
	{ 0xa7cb44fa, "devm_device_add_group" },
	{ 0x9678e375, "sysfs_create_link" },
	{ 0xc531e61f, "alloc_workqueue_noprof" },
	{ 0xda89872c, "of_get_named_gpio" },
	{ 0x69656318, "gpio_request" },
	{ 0xb0175270, "gpiod_direction_input" },
	{ 0x63cfe859, "gpiod_to_irq" },
	{ 0xc407eb52, "request_threaded_irq" },
	{ 0x796b4c9e, "gpiod_direction_output_raw" },
	{ 0x534026f3, "timer_init_key" },
	{ 0xabd6b5d7, "device_set_wakeup_capable" },
	{ 0x45c1ca78, "device_wakeup_enable" },
	{ 0xdd0d6b2a, "free_irq" },
	{ 0x0a227d4d, "register_reboot_notifier" },
	{ 0x0b5fb8f5, "wakeup_source_register" },
	{ 0xebe5da4a, "gpio_free" },
	{ 0x08d7e9a6, "cnss_plat_ipc_register" },
	{ 0x27865ec7, "__kmalloc_large_noprof" },
	{ 0x5ca7b1fa, "cnss_plat_ipc_unregister" },
	{ 0x7da92691, "complete_all" },
	{ 0x871555ec, "device_wakeup_disable" },
	{ 0x0a227d4d, "unregister_reboot_notifier" },
	{ 0x54b7231c, "wakeup_source_unregister" },
	{ 0xf5197fd4, "sscanf" },
	{ 0xf4386284, "scnprintf" },
	{ 0xfd0f2909, "cnss_plat_ipc_qmi_daemon_config" },
	{ 0xba6d2f6c, "cancel_delayed_work_sync" },
	{ 0x92339a9b, "queue_delayed_work_on" },
	{ 0xf2a4b08a, "jiffies" },
	{ 0xeef94412, "pm_wakeup_ws_event" },
	{ 0xfb2ca695, "cnss_plat_ipc_qmi_file_download" },
	{ 0xd2d4fe32, "cnss_plat_ipc_qmi_file_upload" },
	{ 0xd272d446, "pm_system_wakeup" },
	{ 0xb13b0f72, "sysfs_remove_group" },
	{ 0xac72310a, "debugfs_create_dir" },
	{ 0xa9b22630, "debugfs_create_file_full" },
	{ 0x16b5b21d, "_printk" },
	{ 0x26104928, "debugfs_remove" },
	{ 0x4dbce21a, "single_open" },
	{ 0x809927c9, "seq_write" },
	{ 0xc5af9896, "seq_printf" },
	{ 0xc51f2174, "seq_putc" },
	{ 0x64afdea6, "validate_usercopy_range" },
	{ 0x5c76e3f3, "__check_object_size" },
	{ 0xeac1e857, "strsep" },
	{ 0x630f4ceb, "sysfs_streq" },
	{ 0x1f42c609, "__arch_copy_from_user" },
	{ 0xafb18b07, "kstrtouint" },
	{ 0x5fc256ce, "seq_hex_dump" },
	{ 0xa5ce650a, "kstrtoull_from_user" },
	{ 0xf010b517, "seq_lseek" },
	{ 0x845c2e94, "seq_read" },
	{ 0xaf030d87, "single_release" },
	{ 0x929e8064, "pci_read_config_word" },
	{ 0x89c547c9, "icc_set_bw" },
	{ 0x28f9de5f, "mhi_device_put" },
	{ 0xf018baf9, "ktime_get_mono_fast_ns" },
	{ 0x7c62d7bb, "_raw_spin_lock_bh" },
	{ 0x7c62d7bb, "_raw_spin_unlock_bh" },
	{ 0x30c36ea1, "__pm_runtime_resume" },
	{ 0x30c36ea1, "__pm_runtime_suspend" },
	{ 0xfb488a2a, "pci_clear_master" },
	{ 0x69002e2d, "pci_save_state" },
	{ 0x0cb5c9d5, "pci_store_saved_state" },
	{ 0xfb488a2a, "pci_disable_device" },
	{ 0x4a413b7d, "pci_set_power_state" },
	{ 0x2bbe6d90, "pci_load_and_free_saved_state" },
	{ 0x3b53e154, "pci_load_saved_state" },
	{ 0xfb488a2a, "pci_restore_state" },
	{ 0x69002e2d, "pci_enable_device" },
	{ 0xfb488a2a, "pci_set_master" },
	{ 0x8e3336dd, "disable_irq_nosync" },
	{ 0x03dbf6a5, "mod_timer" },
	{ 0x5f54576f, "timer_delete_sync" },
	{ 0xcfb2f188, "mhi_prepare_for_power_up" },
	{ 0xdadb1433, "mhi_sync_power_up" },
	{ 0x4e8f92ae, "mhi_unprepare_after_power_down" },
	{ 0xd7388e38, "mhi_power_down" },
	{ 0xdadb1433, "mhi_force_rddm_mode" },
	{ 0xdadb1433, "mhi_pm_suspend" },
	{ 0xdadb1433, "mhi_pm_resume_force" },
	{ 0xdadb1433, "mhi_pm_resume" },
	{ 0xfdbae8c6, "usleep_range_state" },
	{ 0x26de0a87, "pci_dev_present" },
	{ 0xb0f9b474, "delayed_work_timer_fn" },
	{ 0xada32d98, "mhi_device_get_sync" },
	{ 0x6d580f86, "dma_alloc_attrs" },
	{ 0x04299ae8, "dma_free_attrs" },
	{ 0xb770888b, "release_firmware" },
	{ 0xb5bedffb, "strnlen" },
	{ 0x61049c9c, "pci_irq_vector" },
	{ 0xdf1ebab0, "pci_read_config_dword" },
	{ 0x46d353db, "mhi_get_exec_env" },
	{ 0x473b50c9, "kmemdup_noprof" },
	{ 0xe08c7b86, "mhi_download_rddm_image" },
	{ 0x695f2f60, "__pci_register_driver" },
	{ 0xc9316ad4, "pci_unregister_driver" },
	{ 0x57962c48, "__tracepoint_rwmmio_read" },
	{ 0x57962c48, "__tracepoint_rwmmio_post_read" },
	{ 0xf5e9ca2e, "log_read_mmio" },
	{ 0xec62c96b, "log_post_read_mmio" },
	{ 0x57962c48, "__tracepoint_rwmmio_write" },
	{ 0x57962c48, "__tracepoint_rwmmio_post_write" },
	{ 0x295b83ed, "log_write_mmio" },
	{ 0x295b83ed, "log_post_write_mmio" },
	{ 0x4df40a54, "of_reserved_mem_device_init_by_idx" },
	{ 0x1ae54f2e, "cma_get_name" },
	{ 0xc5d9f062, "pci_free_irq_vectors" },
	{ 0x4e8f92ae, "mhi_unregister_controller" },
	{ 0x4e8f92ae, "mhi_free_controller" },
	{ 0xf4a2dbea, "pci_assign_resource" },
	{ 0x78f4c82e, "pci_request_region" },
	{ 0xec1a14dc, "dma_set_mask" },
	{ 0xec1a14dc, "dma_set_coherent_mask" },
	{ 0xc1df17b6, "pci_iomap" },
	{ 0xe7e56976, "pci_release_region" },
	{ 0x1dc25876, "pci_alloc_irq_vectors" },
	{ 0xf17a2f5b, "irq_get_irq_data" },
	{ 0x938dcc17, "mhi_alloc_controller" },
	{ 0x4a9195cf, "mhi_register_controller" },
	{ 0xc2ce0a37, "pcie_capability_read_word" },
	{ 0xe38b4208, "pci_iounmap" },
	{ 0xd2705b13, "devm_kfree" },
	{ 0x58db6c9e, "devm_regulator_get_optional" },
	{ 0x3df64e57, "devm_regulator_put" },
	{ 0x4114f564, "regulator_set_voltage" },
	{ 0x0ff1c22a, "regulator_set_load" },
	{ 0x0aa2a774, "__udelay" },
	{ 0x92a7107e, "regulator_enable" },
	{ 0x792dab9e, "devm_clk_get" },
	{ 0x64138337, "devm_clk_put" },
	{ 0x2fc58a81, "devm_pinctrl_get" },
	{ 0xc1303935, "pinctrl_lookup_state" },
	{ 0xe3067563, "pinctrl_select_state" },
	{ 0xd7c04c7b, "msm_gpio_mpm_wake_set" },
	{ 0xb7d17430, "__const_udelay" },
	{ 0x8a847c1d, "clk_set_rate" },
	{ 0x6b710bab, "clk_prepare" },
	{ 0x6b710bab, "clk_enable" },
	{ 0x97ab43c4, "clk_unprepare" },
	{ 0x0a5c5b26, "platform_get_resource_byname" },
	{ 0xd0f140b3, "of_property_read_string" },
	{ 0x7851be11, "cmd_db_ready" },
	{ 0x4d64b501, "cmd_db_read_addr" },
	{ 0x90d19584, "strlen" },
	{ 0x7e514d40, "strnstr" },
	{ 0x92a7107e, "regulator_disable" },
	{ 0x97ab43c4, "clk_disable" },
	{ 0xf177a194, "sk_skb_reason_drop" },
	{ 0x639f9b26, "__alloc_skb" },
	{ 0xab37c598, "genlmsg_put" },
	{ 0xd92ea852, "nla_put" },
	{ 0xef0f36ac, "init_net" },
	{ 0x3f594c19, "netlink_broadcast_filtered" },
	{ 0x60f064ed, "genl_register_family" },
	{ 0xe96e07f5, "genl_unregister_family" },
	{ 0xc83b1445, "msm_pcie_enumerate" },
	{ 0x4fdeaf64, "msm_pcie_pm_control" },
	{ 0x9a6873b7, "msm_pcie_set_link_bandwidth" },
	{ 0x38036626, "msm_pcie_set_target_link_speed" },
	{ 0x7eabc06f, "msm_pcie_register_event" },
	{ 0x7eabc06f, "msm_pcie_deregister_event" },
	{ 0x31c61b42, "msm_pcie_dsp_link_control" },
	{ 0xccb00232, "msm_pcie_retrain_port_link" },
	{ 0xb0bc2c01, "msm_pcie_prevent_l1" },
	{ 0x81839828, "msm_pcie_allow_l1" },
	{ 0x3be93807, "iommu_set_fault_handler" },
	{ 0x5e6ad71c, "msm_pcie_reg_dump" },
	{ 0x9f580a22, "wlfw_respond_mem_resp_msg_v01_ei" },
	{ 0x0fd1f687, "qmi_txn_init" },
	{ 0x46395360, "wlfw_respond_mem_req_msg_v01_ei" },
	{ 0xd1d2f3be, "qmi_send_request" },
	{ 0x7f2e3525, "qmi_txn_wait" },
	{ 0x2fe82330, "qmi_txn_cancel" },
	{ 0xa755c0a4, "wlfw_cap_resp_msg_v01_ei" },
	{ 0x0ee6645e, "wlfw_cap_req_msg_v01_ei" },
	{ 0xbb3791bd, "wlfw_bdf_download_resp_msg_v01_ei" },
	{ 0x03798100, "wlfw_bdf_download_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_tme_lite_info_resp_msg_v01_ei" },
	{ 0xbb3791bd, "wlfw_tme_lite_info_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_m3_info_resp_msg_v01_ei" },
	{ 0x46395360, "wlfw_m3_info_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_aux_uc_info_resp_msg_v01_ei" },
	{ 0x46395360, "wlfw_aux_uc_info_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_mac_addr_resp_msg_v01_ei" },
	{ 0x46395360, "wlfw_mac_addr_req_msg_v01_ei" },
	{ 0x92c7ef7c, "wlfw_qdss_trace_data_resp_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_qdss_trace_data_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_qdss_trace_config_download_resp_msg_v01_ei" },
	{ 0xb6a874e3, "wlfw_qdss_trace_config_download_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_qdss_trace_mode_resp_msg_v01_ei" },
	{ 0xd7873d1c, "wlfw_qdss_trace_mode_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_wlan_mode_resp_msg_v01_ei" },
	{ 0xd2842578, "wlfw_wlan_mode_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_wlan_cfg_resp_msg_v01_ei" },
	{ 0x7ba5fb90, "wlfw_wlan_cfg_req_msg_v01_ei" },
	{ 0x9f580a22, "wlfw_athdiag_read_resp_msg_v01_ei" },
	{ 0xbb3791bd, "wlfw_athdiag_read_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_athdiag_write_resp_msg_v01_ei" },
	{ 0x9f580a22, "wlfw_athdiag_write_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_ini_resp_msg_v01_ei" },
	{ 0x46395360, "wlfw_ini_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_pcie_gen_switch_resp_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_pcie_gen_switch_req_msg_v01_ei" },
	{ 0xbb3791bd, "wlfw_antenna_switch_resp_msg_v01_ei" },
	{ 0x0ee6645e, "wlfw_antenna_switch_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_antenna_grant_resp_msg_v01_ei" },
	{ 0x46395360, "wlfw_antenna_grant_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_qdss_trace_mem_info_resp_msg_v01_ei" },
	{ 0x9f580a22, "wlfw_qdss_trace_mem_info_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_wfc_call_status_resp_msg_v01_ei" },
	{ 0x03798100, "wlfw_wfc_call_status_req_msg_v01_ei" },
	{ 0xf3e8a683, "wlfw_dynamic_feature_mask_resp_msg_v01_ei" },
	{ 0x46395360, "wlfw_dynamic_feature_mask_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_get_info_resp_msg_v01_ei" },
	{ 0xbb3791bd, "wlfw_get_info_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_cal_report_resp_msg_v01_ei" },
	{ 0xf6ebbee7, "wlfw_cal_report_req_msg_v01_ei" },
	{ 0x6256c8ff, "ims_private_service_wfc_call_twt_config_rsp_msg_v01_ei" },
	{ 0xda18d842, "ims_private_service_wfc_call_twt_config_req_msg_v01_ei" },
	{ 0x32d41cdc, "kernel_connect" },
	{ 0xbb3791bd, "wlfw_ind_register_resp_msg_v01_ei" },
	{ 0x3acfe337, "wlfw_ind_register_req_msg_v01_ei" },
	{ 0x6256c8ff, "wlfw_host_cap_resp_msg_v01_ei" },
	{ 0x9255956e, "wlfw_host_cap_req_msg_v01_ei" },
	{ 0x202ecadf, "qmi_handle_release" },
	{ 0x1a9f7546, "qmi_handle_init" },
	{ 0x5527f4cb, "qmi_add_lookup" },
	{ 0x9f580a22, "dms_get_mac_address_resp_msg_v01_ei" },
	{ 0x6256c8ff, "dms_get_mac_address_req_msg_v01_ei" },
	{ 0x35480a5b, "cancel_work_sync" },
	{ 0x6256c8ff, "wlfw_subsys_restart_level_resp_msg_v01_ei" },
	{ 0x46395360, "wlfw_subsys_restart_level_req_msg_v01_ei" },
	{ 0x693ab53d, "jiffies_to_msecs" },
	{ 0x9f580a22, "ims_private_service_subscribe_ind_req_msg_v01_ei" },
	{ 0x46395360, "wlfw_request_mem_ind_msg_v01_ei" },
	{ 0x0ee6645e, "wlfw_fw_mem_ready_ind_msg_v01_ei" },
	{ 0x0ee6645e, "wlfw_fw_ready_ind_msg_v01_ei" },
	{ 0xd7873d1c, "wlfw_fw_init_done_ind_msg_v01_ei" },
	{ 0xd7873d1c, "wlfw_pin_connect_result_ind_msg_v01_ei" },
	{ 0x46395360, "wlfw_cal_done_ind_msg_v01_ei" },
	{ 0x46395360, "wlfw_qdss_trace_req_mem_ind_msg_v01_ei" },
	{ 0xd2842578, "wlfw_qdss_trace_save_ind_msg_v01_ei" },
	{ 0xbb3791bd, "wlfw_qdss_trace_free_ind_msg_v01_ei" },
	{ 0xf6ebbee7, "wlfw_respond_get_info_ind_msg_v01_ei" },
	{ 0xda18d842, "wlfw_wfc_call_twt_config_ind_msg_v01_ei" },
	{ 0xbb3791bd, "wlfw_driver_async_data_ind_msg_v01_ei" },
	{ 0x6256c8ff, "ims_private_service_subscribe_ind_rsp_msg_v01_ei" },
	{ 0xfe7743dd, "ims_private_service_wfc_call_status_ind_msg_v01_ei" },
	{ 0x77b5c22d, "qmi_response_type_v01_ei" },
	{ 0x329250d8, "module_layout" },
};

MODULE_INFO(depends, "cnss_utils,cnss_prealloc,cnss_plat_ipc_qmi_svc,wlan_firmware_service");

MODULE_ALIAS("of:N*T*Cqcom,cnss");
MODULE_ALIAS("of:N*T*Cqcom,cnssC*");
MODULE_ALIAS("of:N*T*Cqcom,cnss-qca6290");
MODULE_ALIAS("of:N*T*Cqcom,cnss-qca6290C*");
MODULE_ALIAS("of:N*T*Cqcom,cnss-qca6390");
MODULE_ALIAS("of:N*T*Cqcom,cnss-qca6390C*");
MODULE_ALIAS("of:N*T*Cqcom,cnss-qca6490");
MODULE_ALIAS("of:N*T*Cqcom,cnss-qca6490C*");
MODULE_ALIAS("of:N*T*Cqcom,cnss-kiwi");
MODULE_ALIAS("of:N*T*Cqcom,cnss-kiwiC*");
MODULE_ALIAS("of:N*T*Cqcom,cnss-mango");
MODULE_ALIAS("of:N*T*Cqcom,cnss-mangoC*");
MODULE_ALIAS("of:N*T*Cqcom,cnss-peach");
MODULE_ALIAS("of:N*T*Cqcom,cnss-peachC*");
MODULE_ALIAS("of:N*T*Cqcom,cnss-qca-converged");
MODULE_ALIAS("of:N*T*Cqcom,cnss-qca-convergedC*");
MODULE_ALIAS("pci:v0000168Cd0000003Esv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v000017CBd00001100sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v000017CBd00001101sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v000017CBd00001102sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v000017CBd00001103sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v000017CBd00001107sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v000017CBd0000110Asv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v000017CBd0000110Esv*sd*bc*sc*i*");

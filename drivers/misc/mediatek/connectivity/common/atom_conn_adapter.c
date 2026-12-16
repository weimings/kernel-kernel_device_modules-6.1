// SPDX-License-Identifier: GPL-2.0-only
/*
 * Copyright (C) 2026 weimings
 *
 * atom (MT6873) replacements for connectivity_export_* helpers that the
 * vendor 4.14 kernel provided from connectivity_build_in_adapter.c and that
 * have no mainline equivalent. The MMC/stack/thread helpers are built into
 * the atom kernel (drivers/misc/mediatek/atom-wmt-services.c).
 */
#include <linux/module.h>
#include <linux/printk.h>
#include "connectivity_build_in_adapter.h"

/*
 * Clock buffer (XO) status dump, used only in failure logs. Mainline has no
 * clk_buf driver; the XO buffers for connsys run in SPM/RC mode set up by
 * the bootloader.
 */
void connectivity_export_clk_buf_show_status_info(void)
{
	pr_info("[WMT-ATOM] clk_buf status dump not available on this kernel\n");
}

MODULE_LICENSE("GPL");
MODULE_DESCRIPTION("MediaTek connectivity build-in adapter (WMT) for Xiaomi atom");

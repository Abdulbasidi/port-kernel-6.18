// SPDX-License-Identifier: GPL-2.0
/*
 * Temporary stand-in for the MediaTek EEM (PTPOD) driver.
 *
 * The real driver depends on the legacy MediaTek thermal and GPU frequency
 * code, which has not been ported to this kernel yet. Report EEM as disabled
 * so that the unified power driver keeps its default voltages.
 */
#include <linux/module.h>

unsigned int mt_eem_is_enabled(void)
{
	return 0;
}
EXPORT_SYMBOL(mt_eem_is_enabled);

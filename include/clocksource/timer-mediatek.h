/* SPDX-License-Identifier: GPL-2.0 */
/*
 * MediaTek system timer debug interface.
 */
#ifndef __CLOCKSOURCE_TIMER_MEDIATEK_H
#define __CLOCKSOURCE_TIMER_MEDIATEK_H

#ifdef CONFIG_MTK_AEE_IPANIC
/* Print the last clockevent interrupt/set_next_event state for AEE. */
void mtk_timer_clkevt_aee_dump(void);
#endif

#endif /* __CLOCKSOURCE_TIMER_MEDIATEK_H */

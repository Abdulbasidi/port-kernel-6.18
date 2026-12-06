/* SPDX-License-Identifier: GPL-2.0 */
/*
 * Compatibility shims for the MediaTek vendor drivers ported from the 6.6
 * kernel. Force-included (-include) when building the vendor trees only.
 */
#ifndef _LINUX_MTK_COMPAT_H
#define _LINUX_MTK_COMPAT_H

/*
 * event_trace_printk(ip, fmt, ...) was removed from the kernel. The vendor
 * code only uses it to write systrace-style markers, so forward to
 * trace_printk() and ignore the instruction pointer argument.
 */
#ifndef event_trace_printk
#define event_trace_printk(ip, fmt, ...) trace_printk(fmt, ##__VA_ARGS__)
#endif

#endif /* _LINUX_MTK_COMPAT_H */

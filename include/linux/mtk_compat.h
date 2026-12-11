/* SPDX-License-Identifier: GPL-2.0 */
/*
 * Compatibility shims for the MediaTek vendor drivers ported from the 6.6
 * kernel. Force-included (-include) when building the vendor trees only.
 */
#ifndef _LINUX_MTK_COMPAT_H
#define _LINUX_MTK_COMPAT_H

/*
 * event_trace_printk(ip, fmt, ...) was removed from the kernel. Forwarding it
 * to trace_printk() populates __trace_printk_fmt in vmlinux, triggering extra
 * per-CPU buffer allocation and the "DEBUG kernel / unsafe for production"
 * boot warning. Format-check under if (0) without emitting trace_printk_fmt.
 */
#ifndef event_trace_printk
static inline void __attribute__((__format__(__printf__, 2, 3)))
__mtk_no_event_trace_printk(unsigned long ip, const char *fmt, ...)
{
}

#define event_trace_printk(ip, fmt, ...)				\
	({								\
		if (0)							\
			__mtk_no_event_trace_printk((unsigned long)(ip),\
						    fmt, ##__VA_ARGS__);\
		0;							\
	})
#endif

#endif /* _LINUX_MTK_COMPAT_H */

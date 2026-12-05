/* SPDX-License-Identifier: GPL-2.0 */
#ifndef __LINUX_OF_GPIO_LEGACY_H
#define __LINUX_OF_GPIO_LEGACY_H

#include <linux/errno.h>
#include <linux/of.h>

static inline int of_gpio_named_count(const struct device_node *np,
      const char *propname)
{
if (!IS_ENABLED(CONFIG_OF_GPIO))
return -ENOSYS;
return of_count_phandle_with_args(np, propname, "#gpio-cells");
}

static inline int of_gpio_count(const struct device_node *np)
{
return of_gpio_named_count(np, "gpios");
}

#endif

/* SPDX-License-Identifier: GPL-2.0 */
/*
 * Compatibility layer that lets the MediaTek legacy thermal drivers (written
 * for 6.6) run on the 6.18 thermal core. Force-included for this tree only.
 *
 * - The legacy drivers read struct thermal_zone_device fields directly. That
 *   structure is private to the thermal core since 6.8, so its definition is
 *   taken from drivers/thermal/thermal_core.h.
 * - The thermal core no longer calls .bind/.unbind; zones report bindings via
 *   .should_bind(). Every legacy zone registers through the MTK monitor
 *   (mtk_thermal_zone_device_register_wrapper()), which gives the core its own
 *   wrapper ops. The zone drivers therefore keep a vendor ops type with the
 *   legacy callbacks, and the monitor translates should_bind() into a call of
 *   the zone's legacy .bind callback (see mtk_thermal_wrapper_should_bind()).
 */
#ifndef _MTK_THERMAL_COMPAT_H
#define _MTK_THERMAL_COMPAT_H

#include <linux/thermal.h>
#include <linux/jiffies.h>
#include "../../../thermal/thermal_core.h"

/* Callbacks a legacy MTK thermal zone driver provides to the MTK monitor. */
struct mtk_thermal_zone_ops {
	int (*bind)(struct thermal_zone_device *tz,
		    struct thermal_cooling_device *cdev);
	int (*unbind)(struct thermal_zone_device *tz,
		      struct thermal_cooling_device *cdev);
	int (*get_temp)(struct thermal_zone_device *tz, int *temp);
	int (*change_mode)(struct thermal_zone_device *tz,
			   enum thermal_device_mode mode);
	int (*get_crit_temp)(struct thermal_zone_device *tz, int *temp);
};

/*
 * The zone drivers are written against "struct thermal_zone_device_ops" with
 * .bind/.unbind members. Inside this tree, after the core headers have been
 * parsed, that name refers to the vendor type above. The monitor uses
 * "mtk_core_tz_ops_t" (declared before the rename) for the ops it hands to
 * the core.
 */
typedef struct thermal_zone_device_ops mtk_core_tz_ops_t;
#define thermal_zone_device_ops mtk_thermal_zone_ops

/* thermal_zone_get_num_trips() was removed (6.12); num_trips is a zone field */
static inline int thermal_zone_get_num_trips(struct thermal_zone_device *tz)
{
	return tz->num_trips;
}

/*
 * Unbinding happens automatically when a zone or a cooling device is
 * unregistered, so the legacy explicit unbind calls become no-ops.
 */
static inline int mtk_compat_thermal_zone_unbind_cooling_device(
		struct thermal_zone_device *tz, int trip,
		struct thermal_cooling_device *cdev)
{
	return 0;
}
#define thermal_zone_unbind_cooling_device mtk_compat_thermal_zone_unbind_cooling_device

#endif /* _MTK_THERMAL_COMPAT_H */

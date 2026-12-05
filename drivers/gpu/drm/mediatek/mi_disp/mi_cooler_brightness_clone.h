/* SPDX-License-Identifier: GPL-2.0 */
/*
 * Copyright (C) 2022 XiaoMi, Inc.
 */

#ifndef _MI_COOLER_BRIGHTNESS_CLONE_H_
#define _MI_COOLER_BRIGHTNESS_CLONE_H_

struct mtk_dsi;

int mi_cooler_brightness_clone_init(struct mtk_dsi *display);
void mi_cooler_brightness_clone_exit(void);

#endif /* _MI_COOLER_BRIGHTNESS_CLONE_H_ */

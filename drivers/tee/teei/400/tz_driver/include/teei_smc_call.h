/* SPDX-License-Identifier: GPL-2.0 */
/*
 * Copyright (c) 2015-2019, MICROTRUST Incorporated
 * All Rights Reserved.
 *
 */

#ifndef TEEI_SMC_CALL_H
#define TEEI_SMC_CALL_H
#include <linux/semaphore.h>

int teei_forward_call(unsigned long long cmd, unsigned long long cmd_addr,
		      unsigned long long size);

#endif /* end of TEEI_SMC_CALL_H */

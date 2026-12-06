/* SPDX-License-Identifier: GPL-2.0 */
#ifndef _KERNEL_SCHED_RUBY_PREFER_H
#define _KERNEL_SCHED_RUBY_PREFER_H

#include <linux/types.h>

struct rq;
struct task_struct;
struct cpumask;

#ifdef CONFIG_MTK_RUBY_BIG_TASK_ROTATION
/* Caller holds the RCU read lock while inspecting rq->curr. */
bool ruby_rotation_task_heavy(struct rq *rq);
void ruby_rotation_set_enable(bool enable);
#endif

#ifdef CONFIG_MTK_RUBY_SCHED_PREFER
/* Interfaces used by the perfmgr, fpsgo and task_turbo drivers. */
int set_sched_boost_type(int type);
int get_sched_boost_type(void);
int sched_set_task_cpuprefer(struct task_struct *p, unsigned int prefer_type);
int sched_set_cpuprefer(pid_t pid, unsigned int prefer_type);
extern struct cpumask __cpu_isolated_mask;
int sched_isolate_cpu(int cpu);
int sched_unisolate_cpu(int cpu);

int ruby_cpuset_prefer_cpu(struct task_struct *task);
int ruby_prefer_cpu(struct task_struct *p, int selected_cpu);
int ruby_migrate_misfit(struct rq *rq, struct task_struct *p);
#endif

#endif

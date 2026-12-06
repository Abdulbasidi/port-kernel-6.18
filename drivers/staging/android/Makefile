# SPDX-License-Identifier: GPL-2.0
ccflags-y += -I$(src)			# needed for trace events

obj-$(CONFIG_ASHMEM)		+= ashmem.o ashmem_exports.o
obj-$(CONFIG_ASHMEM_LEGACY)	+= ashmem_legacy.o

# MediaTek legacy /dev/ion import shim (allocation is done by DMA-BUF heaps)
obj-$(CONFIG_MTK_ION_COMPAT)	+= mtk_ion_compat.o

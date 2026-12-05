export DEVICE_MODULES_PATH ?= $(srctree)
export MTK_PLATFORM := $(subst $(quote),,$(CONFIG_MTK_PLATFORM))
subdir-ccflags-y := -Werror $(call cc-disable-warning, unused-but-set-variable)
subdir-ccflags-y += -I$(srctree)/drivers/misc/mediatek/include
subdir-ccflags-y += -I$(srctree)/drivers/misc/mediatek/include/mt-plat/$(MTK_PLATFORM)/include
subdir-ccflags-y += -I$(srctree)/drivers/misc/mediatek/include/mt-plat/
subdir-ccflags-y += -I$(srctree)/drivers/mmc/host/mediatek/$(MTK_PLATFORM)

ifeq ($(CONFIG_MACH_MT6768),y)
subdir-ccflags-y += -I$(srctree)/drivers/misc/mediatek/include/mt-plat/v1
else ifeq ($(CONFIG_MACH_MT6739),y)
subdir-ccflags-y += -I$(srctree)/drivers/misc/mediatek/include/mt-plat/v1
else ifeq ($(CONFIG_MACH_MT6781),y)
subdir-ccflags-y += -I$(srctree)/drivers/misc/mediatek/include/mt-plat/v1
else ifeq ($(CONFIG_MACH_MT6877),y)
subdir-ccflags-y += -I$(srctree)/drivers/misc/mediatek/include/mt-plat/v1
else ifeq ($(CONFIG_MACH_MT6833),y)
subdir-ccflags-y += -I$(srctree)/drivers/misc/mediatek/include/mt-plat/v1
else ifeq ($(CONFIG_MACH_MT6885),y)
subdir-ccflags-y += -I$(srctree)/drivers/misc/mediatek/include/mt-plat/v1
else ifeq ($(CONFIG_MACH_MT6893),y)
subdir-ccflags-y += -I$(srctree)/drivers/misc/mediatek/include/mt-plat/v1
endif

obj-$(CONFIG_MTK_POWER_THROTTLING_COMMON) += power_throttling/

obj-$(CONFIG_MTK_PMIC_NEW_ARCH)	+= pmic/
obj-$(CONFIG_MI_HARDWARE_ID) += devinfo/
obj-$(CONFIG_MTK_TINYSYS_MCUPM_SUPPORT) += mcupm/
obj-$(CONFIG_MTK_BASE_POWER) += base/
obj-$(CONFIG_MTK_TINYSYS_SCP_SUPPORT) += scp/


ifneq (,$(filter $(CONFIG_MTK_PLATFORM), "mt6768" "mt6739" "mt6785"))
obj-$(CONFIG_MTK_DRAMC) += dramc/
else
obj-$(CONFIG_MTK_DRAMC_LEGACY) += dramc/
endif

obj-$(CONFIG_MTK_EMI_LEGACY) += emi/
obj-y += mmp/
# obj-$(CONFIG_MTK_CMDQ_TAB) += cmdq/
# obj-$(CONFIG_MTK_CMDQ) += mdp/
# obj-$(CONFIG_MTK_CMDQ_TAB) += mdp/
ifeq (,$(filter $(CONFIG_MTK_PLATFORM_NAME), "mt6768" "mt6785"))
# obj-y += spi_slave_drv/
endif
obj-$(CONFIG_MTK_TINYSYS_SSPM_SUPPORT) += sspm/
# obj-$(CONFIG_MTK_SPMTWAM) += twam/
# obj-$(CONFIG_MTK_QOS_FRAMEWORK) += qos/
ifneq ($(CONFIG_MACH_MT6893), y)
ifneq ($(CONFIG_MACH_MT6771), y)
endif
endif
ifneq ($(CONFIG_MTK_BASE_POWER), y)
endif


ifneq ($(CONFIG_MACH_MT6779), y)
endif
obj-$(CONFIG_MTK_SMI) += smi/
obj-$(CONFIG_MTK_SMI_VARIANT) += smi/
obj-$(CONFIG_MTK_LOW_POWER_MODULE) += lpm/
#ifneq ($(CONFIG_MTK_PLATFORM), "mt6771")
#endif
obj-y += mmdvfs/
ifeq ($(CONFIG_MTK_GAUGE_VERSION),30)
obj-y += power/
else
obj-$(CONFIG_MACH_MT8167) += power/
endif

#obj-$(CONFIG_THERMAL) += thermalv1/

ifneq ($(CONFIG_MTK_BASE_POWER), y)
endif

ifdef CONFIG_MTK_V4L2_LENS
else
endif
ifeq ($(CONFIG_MTK_PSEUDO_M4U),)
subdir-ccflags-$(CONFIG_MTK_ENABLE_GENIEZONE) += \
	-I$(srctree)/drivers/misc/mediatek/include/mt-plat/$(MTK_PLATFORM)/include/trustzone/m4u \
	-I$(srctree)/drivers/misc/mediatek/geniezone/public \
	-I$(srctree)/drivers/misc/mediatek/include/mt-plat/trustzone
obj-$(CONFIG_MTK_ENABLE_GENIEZONE) += pseudo_m4u/pseudo_m4u_gz_sec.o
endif
# obj-$(CONFIG_RT_FLASHLIGHT)     += flashlight/richtek/
obj-$(CONFIG_USB) += usb_boost/
ifeq ($(CONFIG_MACH_MT6781),y)
obj-$(CONFIG_MTK_MUSB_PHY) += usb20/mt6781
else ifeq ($(CONFIG_MACH_MT6761),y)
obj-$(CONFIG_MTK_MUSB_PHY) += usb20/mt6765
else
obj-$(CONFIG_MTK_MUSB_PHY) += usb20/$(subst ",,$(CONFIG_MTK_PLATFORM))/
endif
obj-$(CONFIG_EXTCON_MTK_USB) += extcon/
obj-$(CONFIG_MTK_USB_TYPEC) += typec/
# obj-$(CONFIG_MTK_PID_MAP) += pidmap/
ifneq ($(wildcard $(srctree)/../vendor/mediatek/internal/selinux_warning_enable),)
endif
ifeq ($(CONFIG_MACH_MT6833),y)
endif
obj-$(CONFIG_MTK_DBGTOP) += dbgtop/
# obj-$(CONFIG_MTK_GIC_EXT) += ext_gic/
ifeq ($(CONFIG_MACH_MT6768),y)
endif
subdir-ccflags-y += -Wno-missing-prototypes

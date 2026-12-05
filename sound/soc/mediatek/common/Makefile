# SPDX-License-Identifier: GPL-2.0
# platform driver
snd-soc-mtk-common-y := mtk-afe-platform-driver.o mtk-afe-fe-dai.o mtk-dsp-sof-common.o mtk-soundcard-driver.o
snd-soc-mtk-common-y += mtk-dai-adda-common.o

obj-$(CONFIG_SND_SOC_MEDIATEK) += snd-soc-mtk-common.o

obj-$(CONFIG_SND_SOC_MTK_BTCVSD) += mtk-btcvsd.o

# Vendor MT6877 smart phone helpers (from the 6.6 vendor tree).
# mtk-sp-pcm-ops.o, mtk-afe-debug.o and mtk-sram-manager.o need the 6.6
# versions of mtk-base-afe.h/mtk-afe-platform-driver.h, which conflict
# with the mainline files here, so only mtk-sp-spk-amp.o (used by the
# AW882xx amplifier driver) is built for now. The include paths are
# limited to the vendor object so mainline objects are not affected.
MTK_PLATFORM := $(subst ",,$(CONFIG_MTK_PLATFORM))
ADSP_PLATFORM := $(MTK_PLATFORM)
ifeq ($(ADSP_PLATFORM),mt6877)
ADSP_PLATFORM := mt6853
endif

mtk-vendor-ccflags := -I$(srctree)/drivers/misc/mediatek/include
mtk-vendor-ccflags += -I$(srctree)/drivers/misc/mediatek/include/mt-plat
ifeq ($(CONFIG_SND_SOC_MTK_AUDIO_DSP),y)
mtk-vendor-ccflags += -I$(srctree)/sound/soc/mediatek/audio_dsp/v2
mtk-vendor-ccflags += -I$(srctree)/sound/soc/mediatek/audio_dsp/$(MTK_PLATFORM)
mtk-vendor-ccflags += -I$(srctree)/drivers/misc/mediatek/audio_ipi/common_v2/framework
mtk-vendor-ccflags += -I$(srctree)/drivers/misc/mediatek/audio_ipi/common_v2/tasks/audplayback/
endif
ifeq ($(CONFIG_MTK_AUDIODSP_SUPPORT),y)
mtk-vendor-ccflags += -I$(srctree)/drivers/misc/mediatek/adsp/$(ADSP_PLATFORM)
mtk-vendor-ccflags += -I$(srctree)/drivers/misc/mediatek/adsp/common_v2
endif

CFLAGS_mtk-sp-spk-amp.o := $(mtk-vendor-ccflags)
obj-$(CONFIG_SND_SOC_MTK_SMART_PHONE) += mtk-sp-spk-amp.o

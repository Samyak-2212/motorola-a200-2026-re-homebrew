CC      ?= gcc
CFLAGS  ?= -std=c11 -O2 -Wall -Wextra -Werror -D_CRT_SECURE_NO_WARNINGS -Iinclude
LDFLAGS ?=

SRCS := \
	src/boot/boot_reset.c \
	src/boot/boot_flash_psram.c \
	src/boot/boot_lzma_unpack.c \
	src/hal/hal_sys_irq_tim.c \
	src/hal/hal_gpio_keypad_ispi.c \
	src/hal/hal_gouda_lcd.c \
	src/hal/hal_spi_flash.c \
	src/hal/hal_aif_rfspi.c \
	src/hal/hal_usb.c \
	src/rtos/sxr_kernel.c \
	src/rtos/cos_task.c \
	src/fs/fs_fat.c \
	src/fs/nvram_cfg.c \
	src/media/vois_audio.c \
	src/media/media_apps.c \
	src/conn/bt_fm.c \
	src/gsm/stack_l1_rr.c \
	src/gsm/cfw_at_sim.c \
	src/mmi/mmi_core.c \
	src/mmi/mmi_call_sms.c \
	src/mmi/mmi_phonebook.c \
	src/mmi/mmi_settings_pim.c \
	src/mmi/mmi_tools_games.c

TARGET_TEST := verify_boot_unpack.exe

.PHONY: all test clean

all: $(TARGET_TEST)

$(TARGET_TEST): $(SRCS) tests/verify_boot_unpack.c
	$(CC) $(CFLAGS) $(SRCS) tests/verify_boot_unpack.c -o $@ $(LDFLAGS)

test: $(TARGET_TEST)
	./$(TARGET_TEST) moto_a200_2026_flash_4mb.bin

clean:
	rm -f $(TARGET_TEST) *.o

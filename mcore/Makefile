# Simple Makefile to build a tiny cortex-m binary with arm-none-eabi-gcc
CC ?= arm-none-eabi-gcc
OBJCOPY ?= arm-none-eabi-objcopy
CFLAGS = -mcpu=cortex-m4 -mthumb -O2 -nostdlib -ffreestanding
LDFLAGS = -Ttext=0x20000000

SRCS = src/main.c src/tasks/sensor_task.c src/tasks/comms_task.c src/isr_stubs.S
all: mcore.bin

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

%.o: %.S
	$(CC) $(CFLAGS) -c $< -o $@

mcore.elf: $(SRCS)
	$(CC) $(CFLAGS) $(SRCS) -o mcore.elf $(LDFLAGS)

mcore.bin: mcore.elf
	$(OBJCOPY) -O binary mcore.elf mcore.bin

clean:
	rm -f *.o *.elf *.bin

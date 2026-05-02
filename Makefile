##
## Nortel Millennium Z180 Emulator
##
## z180emu build notes:
##   z180.c #includes z180cb.c, z180dd.c, z180ed.c, z180fd.c, z180op.c, z180xy.c
##   internally — so it must be compiled from its own directory (cd z180/).
##   z180dasm.c, z80daisy.c, z80scc.c, z180asci.c are separate TUs.
##

CC      := gcc
CFLAGS  := -std=gnu99 \
            -Wall -Wextra \
            -Wno-unused-parameter \
            -Wno-unused-variable \
            -Wno-unused-function \
            -Wno-sign-compare \
            -Wno-missing-field-initializers \
            -Wno-implicit-function-declaration \
            -Wno-typedef-redefinition \
            -g -O2 \
            -I include \
            -I vendor/z180emu/z180 \
            -I vendor/z180emu

## Flags for compiling vendor code (relaxed — we don't own it)
VENDOR_CFLAGS := -std=gnu89 -O2 \
                  -Wno-format \
                  -Wno-implicit-function-declaration \
                  -Wno-unused-variable \
                  -Wno-unused-value \
                  -Wno-parentheses \
                  -I vendor/z180emu/z180 \
                  -I vendor/z180emu

LDFLAGS := -lncurses

TARGET  := millennium_emu

## Our sources
EMU_SRCS := src/boot.c \
             src/mmu.c \
             src/io.c \
             src/rtos.c \
             src/vfd.c \
             src/peripherals.c \
             src/stubs.c \
             src/cpu.c \
             src/main.c

EMU_OBJS := $(EMU_SRCS:src/%.c=build/%.o)

## z180emu objects
## z180.c must be compiled from vendor/z180emu/z180/ so the relative #includes
## of z180op.c, z180cb.c etc. resolve correctly.
Z180_OBJS := build/z180.o \
              build/z180dasm.o \
              build/z80daisy.o \
              build/z80scc.o \
              build/z180asci.o

.PHONY: all clean test

all: build $(TARGET)

build:
	mkdir -p build

## z180.c: must cd into the z180/ subdir so the internal #include paths resolve
build/z180.o: vendor/z180emu/z180/z180.c
	cd vendor/z180emu/z180 && \
	$(CC) $(VENDOR_CFLAGS) -c z180.c -o $(abspath build/z180.o)

build/z180dasm.o: vendor/z180emu/z180/z180dasm.c
	cd vendor/z180emu/z180 && \
	$(CC) $(VENDOR_CFLAGS) -c z180dasm.c -o $(abspath build/z180dasm.o)

build/z80daisy.o: vendor/z180emu/z180/z80daisy.c
	cd vendor/z180emu/z180 && \
	$(CC) $(VENDOR_CFLAGS) -c z80daisy.c -o $(abspath build/z80daisy.o)

build/z80scc.o: vendor/z180emu/z180/z80scc.c
	cd vendor/z180emu/z180 && \
	$(CC) $(VENDOR_CFLAGS) -c z80scc.c -o $(abspath build/z80scc.o)

build/z180asci.o: vendor/z180emu/z180/z180asci.c
	cd vendor/z180emu/z180 && \
	$(CC) $(VENDOR_CFLAGS) -c z180asci.c -o $(abspath build/z180asci.o)

## Our object files
build/%.o: src/%.c
	$(CC) $(CFLAGS) -c $< -o $@

## Final link
$(TARGET): $(EMU_OBJS) $(Z180_OBJS)
	$(CC) $(LDFLAGS) -o $@ $^
	@echo "Built $@"

## Build-only regression gate
test: all
	@echo "Self-test mode is deprecated; build completed."

clean:
	rm -rf build $(TARGET)

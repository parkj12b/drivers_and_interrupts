# Makefile for the keylogger kernel module

# The object file we are building
obj-m += keylogger.o

# Specify flags for the compiler
EXTRA_CFLAGS=-g -O0

all:
	make -C /lib/modules/$(shell uname -r)/build M=$(PWD) modules

clean:
	make -C /lib/modules/$(shell uname -r)/build M=$(PWD) clean

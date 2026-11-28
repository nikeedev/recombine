.PHONY: all build run

CC := gcc
CFLAGS := -lraylib -lGL -lm -lpthread -ldl -lrt -lX11
SRCS := $(wildcard src/*.c)


all: build run 

run: build
	@echo
	@./bin/recombine

build:
	@mkdir -p bin
	$(CC) $(SRCS) -o bin/recombine $(CFLAGS)


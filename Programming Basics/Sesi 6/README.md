# How to run the program on this session?

Makefile are available:
```makefile
FILE ?= main.c

# Kompiler dan Flag
CC = gcc
CFLAGS = -Wall -Wextra -std=gnu99 -D__USE_MINGW_ANSI_STDIO=1
BUILD_DIR = build

.PHONY: all build run clean

all:
	@if not exist $(BUILD_DIR) mkdir $(BUILD_DIR)
	$(CC) $(CFLAGS) 12046126009_Praktikum3_Kasus1.c -o $(BUILD_DIR)/12046126009_Praktikum3_Kasus1.exe
	$(CC) $(CFLAGS) 12046126009_Praktikum3_Kasus2.c -o $(BUILD_DIR)/12046126009_Praktikum3_Kasus2.exe
	$(CC) $(CFLAGS) 12046126009_Praktikum3_Kasus3.c -o $(BUILD_DIR)/12046126009_Praktikum3_Kasus3.exe
	$(CC) $(CFLAGS) 12046126009_Praktikum3_Kasus4.c -o $(BUILD_DIR)/12046126009_Praktikum3_Kasus4.exe
	$(CC) $(CFLAGS) 12046126009_Praktikum3_Challenge1.c -o $(BUILD_DIR)/12046126009_Praktikum3_Challenge1.exe
	$(CC) $(CFLAGS) 12046126009_Praktikum3_Challenge2.c -o $(BUILD_DIR)/12046126009_Praktikum3_Challenge2.exe
	$(BUILD_DIR)/12046126009_Praktikum3_Kasus1.exe
	$(BUILD_DIR)/12046126009_Praktikum3_Kasus2.exe
	$(BUILD_DIR)/12046126009_Praktikum3_Kasus3.exe
	$(BUILD_DIR)/12046126009_Praktikum3_Kasus4.exe
	$(BUILD_DIR)/12046126009_Praktikum3_Challenge1.exe
	$(BUILD_DIR)/12046126009_Praktikum3_Challenge2.exe

build: $(FILE)
	@if not exist $(BUILD_DIR) mkdir $(BUILD_DIR)
	$(CC) $(CFLAGS) $(FILE) -o $(BUILD_DIR)/$(basename $(FILE)).exe

run:
	@echo Running $(basename $(FILE)).exe...
	@$(BUILD_DIR)/$(basename $(FILE)).exe

# Delete all compiled program in the build folder
clean:
	@if exist $(BUILD_DIR)\*.exe del /Q $(BUILD_DIR)\*.exe
```

In Windows:
```bash
mingw32-make all
```

In WSL/Linux/UNIX:
```bash
make all
```

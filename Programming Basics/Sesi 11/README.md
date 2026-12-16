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
	$(CC) $(CFLAGS) Praktikum7_Kasus1_12046126009_Fairuz.c -o $(BUILD_DIR)/Praktikum7_Kasus1_12046126009_Fairuz.exe
	$(CC) $(CFLAGS) Praktikum7_Kasus2_12046126009_Fairuz.c -o $(BUILD_DIR)/Praktikum7_Kasus2_12046126009_Fairuz.exe
	$(CC) $(CFLAGS) Praktikum7_Kasus3_12046126009_Fairuz.c -o $(BUILD_DIR)/Praktikum7_Kasus3_12046126009_Fairuz.exe
	$(CC) $(CFLAGS) Praktikum7_Kasus4_12046126009_Fairuz.c -o $(BUILD_DIR)/Praktikum7_Kasus4_12046126009_Fairuz.exe
	$(BUILD_DIR)/Praktikum7_Kasus1_12046126009_Fairuz.exe
	$(BUILD_DIR)/Praktikum7_Kasus2_12046126009_Fairuz.exe
	$(BUILD_DIR)/Praktikum7_Kasus3_12046126009_Fairuz.exe
	$(BUILD_DIR)/Praktikum7_Kasus4_12046126009_Fairuz.exe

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

# Caution

The code is include `strrev()`, which cannot be run in Linux Operating systems.
# How to run the program on this session?

Makefile are available:
```makefile
build:
	gcc 12046126009_Praktikum3_Kasus1.c -o kasus1
	gcc 12046126009_Praktikum3_Kasus2.c -o kasus2
	gcc 12046126009_Praktikum3_Kasus3.c -o kasus3
	gcc 12046126009_Praktikum3_Kasus4.c -o kasus4
	gcc 12046126009_Praktikum3_Challenge1.c -o challenge1
	gcc 12046126009_Praktikum3_Challenge2.c -o challenge2

run-all:
	.\kasus1.exe
	.\kasus2.exe
	.\kasus3.exe
	.\kasus4.exe
	.\challenge1.exe
	.\challenge2.exe
```

In Windows:
```bash
mingw32-make build
mingw32-make run-all
```

In WSL/Linux/UNIX:
```bash
make build
make run-all
```

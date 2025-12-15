#include <stdio.h>
#include <stdlib.h>
#include "loader.h"

#include <windows.h>


void load_and_run(const char* lib_name) {
    HINSTANCE lib = LoadLibrary(lib_name);
    if (!lib) {
        printf("Ошибка загрузки библиотеки %s\n", lib_name);
        return;
    }
    void (*func)() = (void(*)())GetProcAddress(lib, "run");
    if (func) {
        func();
    } else {
        printf("Функция не найдена\n");
    }
    FreeLibrary(lib);
}
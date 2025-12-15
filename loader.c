#include <stdio.h>
#include <stdlib.h>
#include "loader.h"

#ifdef _WIN32
#include <windows.h>
#else
#include <dlfcn.h>
#endif

void load_and_run(const char* lib_name) {
#ifdef _WIN32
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
#else
    void* lib = dlopen(lib_name, RTLD_LAZY);
    if (!lib) {
        printf("Ошибка загрузки библиотеки %s\n", lib_name);
        return;
    }
    void (*func)() = (void(*)())dlsym(lib, "run");
    if (func) {
        func();
    } else {
        printf("Функция не найдена\n");
    }
    dlclose(lib);
#endif
}
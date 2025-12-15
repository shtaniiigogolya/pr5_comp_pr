#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "loader.h"

// Функция для безопасного ввода числа
int get_valid_input() {
    char input[100];
    int number;
    int valid = 0;
    
    while (!valid) {
        printf("Введите число (1, 2 или 3): ");
        
        if (fgets(input, sizeof(input), stdin) == NULL) {
            printf("Ошибка ввода. Попробуйте снова.\n");
            continue;
        }
        
        // Удаляем символ новой строки
        size_t len = strlen(input);
        if (len > 0 && input[len-1] == '\n') {
            input[len-1] = '\0';
            len--;
        }
        
        // Проверяем, что строка не пустая
        if (len == 0) {
            printf("Пустой ввод. Попробуйте снова.\n");
            continue;
        }
        
        // Проверяем, что все символы - цифры
        int all_digits = 1;
        for (size_t i = 0; i < len; i++) {
            if (!isdigit(input[i])) {
                all_digits = 0;
                break;
            }
        }
        
        if (!all_digits) {
            printf("Некорректный ввод. Введите только цифры.\n");
            continue;
        }
        
        // Преобразуем строку в число
        number = atoi(input);
        
        // Проверяем, что число в допустимом диапазоне
        if (number >= 1 && number <= 3) {
            valid = 1;
        } else {
            printf("Число должно быть 1, 2 или 3. Попробуйте снова.\n");
        }
    }
    
    return number;
}

int main() {
    int choice;
    
    printf("Определение количества элементов,\n");
    printf("кратных 3 и не кратных 5\n\n");

    printf("МЕНЮ:\n");
    printf("1 - Работа с массивом A(35) - загрузка array_lib.dll\n");
    printf("2 - Работа с матрицей D(5x7) - загрузка matrix_lib.dll\n");
    printf("3 - Выход из программы\n");
    printf("=====================================\n");

    while (1) {
        choice = get_valid_input();
        
        if (choice == 1) {
            load_and_run("array_lib.dll");
        } else if (choice == 2) {
            load_and_run("matrix_lib.dll");
        } else if (choice == 3) {
            printf("\nВыход из программы...\n");
            break;
        }
        
        printf("\n=====================================\n");
        printf("Выберите следующее действие:\n");
        printf("1 - Работа с массивом A(35)\n");
        printf("2 - Работа с матрицей D(5x7)\n");
        printf("3 - Выход из программы\n");
        printf("=====================================\n");
    }
    
    return 0;
}
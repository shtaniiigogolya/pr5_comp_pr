#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "array_operations.h"

int count_special_elements_array(int arr[], int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] % 3 == 0 && arr[i] % 5 != 0) {
            count++;
        }
    }
    return count;
}

// Функция для вывода массива
void print_array(int arr[], int size) {
    printf("Сгенерированный массив [%d]:\n", size);
    for (int i = 0; i < size; i++) {
        printf("%4d", arr[i]);
        if ((i + 1) % 10 == 0) printf("\n");
    }
    printf("\n");
}

// Главная функция библиотеки
void run() {
    printf("\n--- РАБОТА С МАССИВОМ (DLL) ---\n");
    
    srand(time(NULL));
    int arr[35];
    
    // Заполнение массива случайными числами от -50 до 50
    for (int i = 0; i < 35; i++) {
        arr[i] = rand() % 101 - 50;
    }
    
    // Вывод сгенерированного массива
    print_array(arr, 35);
    
    // Подсчет специальных элементов
    int result = count_special_elements_array(arr, 35);
    
    printf("\nРЕЗУЛЬТАТ:\n");
    printf("Количество элементов массива, кратных 3 и не кратных 5: %d\n", result);
    
    // Дополнительная информация
    printf("\nЭлементы, удовлетворяющие условию:\n");
    int found = 0;
    for (int i = 0; i < 35; i++) {
        if (arr[i] % 3 == 0 && arr[i] % 5 != 0) {
            printf("A[%d] = %d\n", i, arr[i]);
            found++;
        }
    }
    if (!found) {
        printf("Таких элементов не найдено.\n");
    }
}
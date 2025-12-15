#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "array_operations.h"

int count_special_elements_matrix(int matrix[5][7], int rows, int cols) {
    int count = 0;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (matrix[i][j] % 3 == 0 && matrix[i][j] % 5 != 0) {
                count++;
            }
        }
    }
    return count;
}

// Функция для вывода матрицы
void print_matrix(int matrix[5][7], int rows, int cols) {
    printf("Сгенерированная матрица [%dx%d]:\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%4d", matrix[i][j]);
        }
        printf("\n");
    }
}

// Главная функция библиотеки
void run() {
    printf("\n--- РАБОТА С МАТРИЦЕЙ (DLL) ---\n");
    
    srand(time(NULL));
    int matrix[5][7];
    
    // Заполнение матрицы случайными числами от -50 до 50
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 7; j++) {
            matrix[i][j] = rand() % 101 - 50;
        }
    }
    
    // Вывод сгенерированной матрицы
    print_matrix(matrix, 5, 7);
    
    // Подсчет специальных элементов
    int result = count_special_elements_matrix(matrix, 5, 7);
    
    printf("\nРЕЗУЛЬТАТ:\n");
    printf("Количество элементов матрицы, кратных 3 и не кратных 5: %d\n", result);
    
    // Дополнительная информация
    printf("\nЭлементы, удовлетворяющие условию:\n");
    int found = 0;
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 7; j++) {
            if (matrix[i][j] % 3 == 0 && matrix[i][j] % 5 != 0) {
                printf("D[%d][%d] = %d\n", i, j, matrix[i][j]);
                found++;
            }
        }
    }
    if (!found) {
        printf("Таких элементов не найдено.\n");
    }
}
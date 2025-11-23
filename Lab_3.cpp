#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

#define D 2.54

void task1() {
    int n1, n2;

    printf("Задание 1");
    printf("Введите первое целое число:");
    scanf("%d", &n1);
    printf("Введено число %d\n", n1);

    printf("Введите второе целое число:");
    scanf("%d", &n2);
    printf("Введено число %d\n", n2);

    printf("Сумма: %d\n", n1 + n2);
    printf("Разность: %d\n", n2 - n1);
    printf("Произведение: %d\n", n1 * n2);
    printf("Частное: %d\n", n2 / n1);
    printf("Остаток от деления: %d\n", n2 % n1);
}


void task2() {
    int dym;
    float result;

    puts("\nЗадание 2");
    puts("Введите значение в дюймах для перевода в сантиметры:");
    scanf("%d", &dym);

    result = D * dym;

    printf("%d дюймов – это %.2f см\n", dym, result);
}


void task3() {
    double a, b;

    printf("\nЗадание 3");
    printf("Введите вещественное число a:");
    scanf("%lf", &a);

    printf("Введите вещественное число b:");
    scanf("%lf", &b);

    printf("_________________________\n");
    printf("| a * b | a + b | a - b |\n");
    printf("-------------------------\n");
    printf("|%6.2f |%6.2f |%6.2f |\n", a * b, a + b, a - b);
    printf("_________________________\n");
}


int main() {
    setlocale(LC_CTYPE, "RUS");
    task1();
    task2();
    task3();
}

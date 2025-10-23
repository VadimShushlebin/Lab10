#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <stdlib.h>
#define _USE_MATH_DEFINES
#include <math.h>
#include <locale.h>

float area_parallelogram(float a, float h);
float area_rectangle(float a, float b);
float area_triangle(float a, float b, float c);
void draw_parallelogram(int a, int h);
void draw_rectangle(int a, int b);
void draw_triangle(int a);
void name(int a);

int main() {
    int choice1, choice2;
    float a, b, c, h;
    setlocale(LC_ALL, "RUS");

    printf("ВЫБОР ФИГУРЫ: \n");
    printf("1. Прямоугольник\n");
    printf("2. Треугольник\n");
    printf("3. Параллелограмм\n");
    printf("Выберите фигуру: ");
    scanf("%d", &choice1);

    switch (choice1) {
    case 1:
        printf("Введите ширину прямоугольника: ");
        scanf("%f", &a);
        printf("Введите длину прямоугольника: ");
        scanf("%f", &b);
        break;

    case 2:
        printf("Введите сторону A треугольника: ");
        scanf("%f", &a);
        printf("Введите сторону B треугольника: ");
        scanf("%f", &b);
        printf("Введите сторону C треугольника: ");
        scanf("%f", &c);
        break;

    case 3:
        printf("Введите основание параллелограмма: ");
        scanf("%f", &a);
        printf("Введите высоту параллелограмма: ");
        scanf("%f", &h);
        break;

    default:
        printf("Неверный выбор фигуры!\n");
        return 1;
    }

    printf("\nОПЕРАЦИИ: \n");
    printf("1. Рассчитать площадь\n");
    printf("2. Вывести определение фигуры\n");
    printf("3. Нарисовать фигуру\n");
    printf("Выберите операцию: ");
    scanf("%d", &choice2);

    switch (choice2) {
    case 1:
        switch (choice1) {
        case 1:
            printf("Площадь прямоугольника: %.2f\n", area_rectangle(a, b));
            break;
        case 2:
            printf("Площадь треугольника: %.2f\n", area_triangle(a, b, c));
            break;
        case 3:
            printf("Площадь параллелограмма: %.2f\n", area_parallelogram(a, h));
            break;
        }
        break;

    case 2:
        switch (choice1) {
        case 1:
            name(4);
            break;
        case 2:
            name(3);
            break;
        case 3:
            name(4);
            break;
        }
        break;

    case 3:
        switch (choice1) {
        case 1:
            draw_rectangle((int)a, (int)b);
            break;
        case 2:
            draw_triangle((int)a);
            break;
        case 3:
            draw_parallelogram((int)a, (int)h);
            break;
        }
        break;

    default:
        printf("Неверный выбор операции!\n");
    }

    return 0;
}

float area_parallelogram(float a, float h) {
    return a * h;
}

float area_rectangle(float a, float b) {
    return a * b;
}

float area_triangle(float a, float b, float c) {
    float p = (a + b + c) / 2;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

void draw_parallelogram(int a, int h) {
    printf("\n");
    for (int i = 0; i < h; i++) {
        for (int j = 0; j < i; j++) {
            printf("  ");
        }
        for (int j = 0; j < a; j++) {
            printf("* ");
        }
        printf("\n");
    }
    printf("\n");
}

void draw_rectangle(int a, int b) {
    printf("\n");
    for (int i = 0; i < b; i++) {
        for (int j = 0; j < a; j++) {
            printf("* ");
        }
        printf("\n");
    }
    printf("\n");
}

void draw_triangle(int a) {
    printf("\n");
    for (int i = 1; i <= a; i++) {
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }
    printf("\n");
}

void name(int a) {
    switch (a) {
    case 3:
        printf("Треугольник - геометрическая фигура с тремя сторонами и тремя углами.\n");
        break;
    case 4:
        printf("Параллелограмм - четырехугольник, у которого противоположные стороны параллельны.\n");
        printf("Прямоугольник — четырёхугольник, у которого все углы прямые.\n");
        break;
    default:
        printf("Фигура с %d сторонами\n", a);
    }
}
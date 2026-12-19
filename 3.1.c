#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <math.h>
#include <float.h>

/**
 * @brief Считывает с клавиатуры вещественное число
 * @param message сообщение для ввода (не должно быть NULL)
 * @return Считанное значение
 */
double getValue(const char message[]);

/**
 * @brief Проверяет, является ли шаг положительным
 * @param step проверяемое значение шага
 */
void checkStep(const double step);

/**
 * @brief Проверяет правильность границ сегмента
 * @param xbegin начало сегмента
 * @param xend конец сегмента
 */
void checkSegment(const double xbegin, const double xend);

/**
 * @brief Вычисляет значение функции по заданной формуле
 * @param x значение аргумента
 * @return рассчитанное значение функции
 */
double getY(const double x);

/**
 * @brief Точка входа в программу
 * @return возвращает 0, если программа выполнена корректно
 */
int main()
{
    double xbegin = getValue("Введите начало: ");
    double xend = getValue("Введите конец: ");
    double step = getValue("Введите шаг: ");

    checkStep(step);
    checkSegment(xbegin, xend);

    for (double x = xbegin; x <= xend + DBL_EPSILON; x += step)
    {
        printf("x = %lf, y = %lf\n", x, getY(x));
    }

    return 0;
}

double getValue(const char message[])
{
    if (message == NULL)
    {
        printf("Ошибка, передан пустой указатель\n");
        exit(1);
    }

    double value = 0;

    printf("%s", message);

    if (scanf("%lf", &value) != 1)
    {
        printf("Ошибка ввода\n");
        exit(1);
    }

    return value;
}

void checkStep(const double step)
{
    if (step <= 0)
    {
        printf("Ошибка, шаг должен быть положительным\n");
        exit(1);
    }
}

void checkSegment(const double xbegin, const double xend)
{
    if (xbegin > xend)
    {
        printf("Ошибка, начало сегмента должно быть меньше или равно концу сегмента\n");
        exit(1);
    }
}

double getY(const double x)
{
    return cos(x) - exp(-pow(x, 2) / 2.0) + x - 1;
}

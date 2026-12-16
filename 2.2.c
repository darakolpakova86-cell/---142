
#define _USE_MATH_DEFINES

#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <float.h>

/**
 * @brief Проверяет допустимость значения
 * @param x значение x
 */
void checkValues(const double x);

/**
 * @brief Вычисляет значение заданной функции
 * @param x значение x
 * @return значение функции
 */
double f(const double x);

/**
 * @brief Выводит результат вычисления функции
 * @param x значение x
 * @param func указатель на функцию
 */
void printResult(const double x, double (*func)(const double));

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно
 */
int main()
{
    double x = 0.0;

    double (*func)(const double) = f;

    printf("Enter x: ");

    if (scanf("%lf", &x) != 1)
    {
        printf("Error: incorrect input\n");
        return 1;
    }

    checkValues(x);

    printResult(x, func);

    return 0;
}

void checkValues(const double x)
{
    if (x > 2.0 && fabs(cos(x)) <= DBL_EPSILON)
    {
        printf("Error: tangent is undefined\n");
        exit(1);
    }
}

double f(const double x)
{
    if (x > 2.0)
    {
        return tan(x) + M_PI / 3.0;
    }
    else
    {
        return sin(x) * 2.0;
    }
}

void printResult(const double x, double (*func)(const double))
{
    printf("y = %lf\n", func(x));
}

}

#define _USE_MATH_DEFINES
#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <float.h>

/**
 * @brief Проверяет допустимость значения
 * @param x значение x
 * @param a значение a
 */
void checkValues(const double x, const double a);

/**
 * @brief Вычисляет значение заданной функции
 * @param x значение x
 * @param a значение a
 * @return значение функции
 */
double f(const double x, const double a);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно
 */
int main()
{
    double x = 0.0;
    const double a = 2.0;

    printf("Enter x: ");

    if (scanf("%lf", &x) != 1)
    {
        printf("Error: incorrect input");
        return 1;
    }

    checkValues(x, a);

    printf("y = %lf\n", f(x, a));

    return 0;
}

void checkValues(const double x, const double a)
{
    if (x > a && fabs(cos(x)) < DBL_EPSILON)
    {
        printf("Error: tangent is undefined");
        exit(1);
    }
}

double f(const double x, const double a)
{
    if (x > a)
    {
        return tan(x) + M_PI / 3.0;
    }
    else
    {
        return sin(x) * a;
    }
    }
}

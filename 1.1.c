#include <stdio.h>
#include <math.h>

/**
 * @brief Вычисляет значение функции a
 * @param x значение x
 * @param y значение y
 * @param z значение z
 * @return значение функции a
 */
double a(const double x, const double y, const double z);

/**
 * @brief Вычисляет значение функции b
 * @param x значение x
 * @param y значение y
 * @param z значение z
 * @return значение функции b
 */
double b(const double x, const double y, const double z);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно
 */
int main()
{
    const double x = 1.7;
    const double y = 1.08;
    const double z = 0.5;

    printf("Исходные данные:\n");
    printf("x = %lf\n", x);
    printf("y = %lf\n", y);
    printf("z = %lf\n", z);

    printf("\nРезультаты вычислений:\n");
    printf("a = %lf\n", a(x, y, z));
    printf("b = %lf\n", b(x, y, z));

    return 0;
}

/**
 * @brief Вычисляет значение функции a
 */
double a(const double x, const double y, const double z)
{
    return sin(x) / sqrt(pow(y, 2) + pow(sin(x), 2))
           - pow(x, 2) * y * z;
}

/**
 * @brief Вычисляет значение функции b
 */
double b(const double x, const double y, const double z)
{
    return exp(-z * x) * sqrt(x + 1) + exp(-y * x);
}

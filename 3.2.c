#include <stdio.h>
#include <stdlib.h>
#include <float.h>
#include <math.h>

/**
 * @brief Считывает с клавиатуры целое число
 * @return Считанное значение
 */
int getInt(const char message[]);

/**
 * @brief Считывает с клавиатуры вещественное число
 * @return Считанное значение
 */
double getValue(const char message[]);

/**
 * @brief Проверяет, является ли n положительным
 * @param n Проверяемое число
 */
void checkPositive(const int n);

/**
 * @brief Проверяет, является ли e положительным
 * @param e Проверяемое число
 */
void checkEpsilon(const double e);

/**
 * @brief Вычисляет сумму первых n элементов ряда
 * @param n Количество элементов
 * @return Сумма n элементов
 */
double sumN(const int n);

/**
 * @brief Вычисляет сумму ряда с заданной точностью e
 * @param e Точность вычисления
 * @return Сумма элементов ряда
 */
double sumE(const double e);

/**
 * @brief Вычисляет коэффициент для следующего шага ряда
 * @param i Индекс шага
 * @return Значение коэффициента
 */
double getCoef(const int i);

/**
 * @brief Точка входа в программу
 * @return Возвращает 0, если программа выполнена корректно
 */
int main()
{
    int n = getInt("Введите n: ");
    double e = getValue("Введите e: ");

    checkPositive(n);
    checkEpsilon(e);

    printf("Summ of %d elements is: %lf\n", n, sumN(n));
    printf("Summ of elements less %lf is: %lf\n", e, sumE(e));

    return 0;
}

double getValue(const char message[])
{
    double value = 0;

    printf("%s", message);

    if (scanf("%lf", &value) != 1)
    {
        printf("Ошибка ввода\n");
        exit(1);
    }

    return value;
}

int getInt(const char message[])
{
    int value = 0;

    printf("%s", message);

    if (scanf("%d", &value) != 1)
    {
        printf("Ошибка ввода\n");
        exit(1);
    }

    return value;
}

void checkPositive(const int n)
{
    if (n <= 0)
    {
        printf("Ошибка, n должно быть положительным\n");
        exit(1);
    }
}

void checkEpsilon(const double e)
{
    if (e <= 0)
    {
        printf("Ошибка, e должно быть положительным\n");
        exit(1);
    }
}

double sumN(const int n)
{
    double a = -1.0 / 3.0;
    double result = 0;

    for (int i = 1; i <= n; i++)
    {
        result += a;
        a *= getCoef(i);
    }

    return result;
}

double getCoef(const int i)
{
    return -(i + 2.0) / ((i + 1.0) * (i + 3.0));
}

double sumE(const double e)
{
    double a = -1.0 / 3.0;
    double result = 0;

    for (int i = 1; fabs(a) >= e - DBL_EPSILON; i++)
    {
        result += a;
        a *= getCoef(i);
    }

    return result;
}

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <math.h>

#define XBEGIN 0.1
#define XEND 1.0
#define STEP 0.1
#define EPS 0.00004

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
 * @brief Вычисляет сумму функционального ряда
 * @param x значение аргумента
 * @return сумма ряда с заданной точностью
 */
double getSum(const double x);

/**
 * @brief Вычисляет коэффициент для следующего члена ряда
 * @param n номер члена ряда
 * @return значение коэффициента
 */
double getCoef(const int n);

/**
 * @brief Точка входа в программу
 * @return возвращает 0, если программа выполнена корректно
 */
int main()
{
    double xbegin = XBEGIN;
    double xend = XEND;
    double step = STEP;

    checkStep(step);
    checkSegment(xbegin, xend);

    printf("     x          y          S\n");

    for (double x = xbegin; x <= xend + step / 2.0; x += step)
    {
        if (fabs(x - 1.0) < 1e-10)
        {
            printf("%lf   undefined   undefined\n", x);
        }
        else
        {
            printf("%lf   %lf   %lf\n", x, getY(x), getSum(x));
        }
    }

    return 0;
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
    return x * (3.0 - x) / pow(1.0 - x, 3);
}

double getCoef(const int n)
{
    return (n + 1.0) * (n + 3.0) / (n * (n + 2.0));
}

double getSum(const double x)
{
    double a = 3.0 * x;
    double result = 0;

    for (int n = 1; fabs(a) >= EPS; n++)
    {
        result += a;
        a *= x * getCoef(n);
    }

    return result;
}

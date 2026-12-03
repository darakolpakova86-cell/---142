#include <stdio.h>
#include <stdlib.h>

/**
 * @brief Выполняет ввод числа
 * @param name название переменной
 * @param value адрес переменной
 * @return 1, если ввод выполнен успешно
 */
int getValue(const char *name, double *value);

/**
 * @brief Проверяет правильность введённых значений
 */
void checkValues(const double a, const double b, const double c);

int main()
{
    double a = 0.0;
    double b = 0.0;
    double c = 0.0;

    if (!getValue("a", &a))
    {
        printf("Error: incorrect input");
        return 1;
    }

    if (!getValue("b", &b))
    {
        printf("Error: incorrect input");
        return 1;
    }

    if (!getValue("c", &c))
    {
        printf("Error: incorrect input");
        return 1;
    }

    checkValues(a, b, c);

    if (a < b && b < c)
    {
        a = a * 2;
        b = b * 2;
        c = c * 2;
    }
    else
    {
        if (a < 0)
            a = -a;

        if (b < 0)
            b = -b;

        if (c < 0)
            c = -c;
    }

    printf("a = %lf\n", a);
    printf("b = %lf\n", b);
    printf("c = %lf\n", c);

    return 0;
}

int getValue(const char *name, double *value)
{
    printf("Enter %s: ", name);

    return scanf("%lf", value) == 1;
}

void checkValues(const double a, const double b, const double c)
{
    if (a != a || b != b || c != c)
    {
        printf("Error: incorrect values");
        exit(1);
    }
}

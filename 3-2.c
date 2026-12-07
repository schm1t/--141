#include <stdio.h>
#include <stdlib.h>
#include <float.h>
#include <math.h>

/**
 * @brief Считывает с клавиатуры целое число
 * @param message - сообщение-приглашение для ввода
 * @return Считанное значение
 */
int getInt(const char* message);

/**
 * @brief Считывает с клавиатуры значение с плавающей точкой
 * @param message - сообщение-приглашение для ввода
 * @return Считанное значение
 */
double getValue(const char* message);

/**
 * @brief Проверяет, что n - положительное число
 * @param n - количество первых членов последовательности
 */
void checkPositive(const int n);

/**
 * @brief Проверяет, что e - положительное число
 * @param e - граница для отбора членов последовательности
 */
void checkEpsilon(const double e);

/**
 * @brief Вычисляет сумму первых n членов последовательности
 * @param n - количество первых членов последовательности
 * @return Рассчитанное значение
 */
double sumN(const int n);

/**
 * @brief Вычисляет сумму членов последовательности, по модулю не меньших e
 * @param e - граница для отбора членов последовательности
 * @return Рассчитанное значение
 */
double sumE(const double e);

/**
 * @brief Вычисляет множитель для получения следующего члена последовательности
 * @param i - номер шага перехода (от члена i+1 к члену i+2)
 * @return Рассчитанное значение
 */
double getCoef(const int i);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    int n = getInt("Enter n: ");
    checkPositive(n);
    double e = getValue("Enter e: ");
    checkEpsilon(e);
    printf("Summ of %d elements is: %lf\n",n,sumN(n));
    printf("Summ of elements not less %lf is: %lf\n",e,sumE(e));
    return 0;
}

int getInt(const char* message)
{
    if (message != NULL)
    {
        printf("%s\n",message);
    }
    int value = 0;
    if (scanf("%d", &value)!= 1)
    {
        printf("Input error");
        exit(1);
    }
    return value;
}

double getValue(const char* message)
{
    if (message != NULL)
    {
        printf("%s\n",message);
    }
    double value = 0;
    if (scanf("%lf", &value)!= 1)
    {
        printf("Input error");
        exit(1);
    }
    return value;
}

void checkPositive(const int n)
{
    if (n <= 0)
    {
        printf("Error, n have to be positive\n");
        exit(1);
    }
}

void checkEpsilon(const double e)
{
    if (e <= 0)
    {
        printf("Error, e have to be positive\n");
        exit(1);
    }
}

double sumN(const int n)
{
    double a = -1.0; // первый член последовательности a1 = (-1)^1 * 1^4/1!
    double result = 0;
    for (int i = 0; i < n; i++)
    {
        result += a;
        a *= getCoef(i);
    }
    return result;
}

double sumE(const double e)
{
    double a = -1.0; // первый член последовательности a1 = (-1)^1 * 1^4/1!
    double result = 0;
    for (int i = 0; fabs(a) >= e - DBL_EPSILON; i++)
    {
        result += a;
        a *= getCoef(i);
    }
    return result;
}

double getCoef(const int i)
{
    return -pow(i+2,3)/pow(i+1,4); // отношение (i+2)-го члена к (i+1)-му
}

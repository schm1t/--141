#include <stdio.h>
#include <math.h>

/**
 * @brief Вычисляет значение функции по заданной формуле
 * @param x - значение переменной x
 * @return Рассчитанное значение
 */
double getY(const double x);

/**
 * @brief Вычисляет сумму функционального ряда разложения функции
 * @param x - значение переменной x
 * @param eps - точность вычисления суммы ряда
 * @return Рассчитанное значение
 */
double getSum(const double x, const double eps);

/**
 * @brief Вычисляет множитель для получения следующего члена ряда
 * @param x - значение переменной x
 * @param n - номер текущего члена ряда
 * @return Рассчитанное значение
 */
double getCoef(const double x, const int n);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    const double a = 0.1; // начало интервала табуляции
    const double b = 0.8; // конец интервала табуляции
    const double h = 0.1; // шаг табуляции
    const double eps = 1/pow(30,5); // точность вычисления суммы ряда (30^-5)
    for (double x = a; x < b + h/2; x += h) // h/2, чтобы конечная точка не потерялась из-за погрешности
    {
        printf("x = %lf, y = %lf, s = %lf\n",x, getY(x), getSum(x,eps));
    }
    return 0;
}

double getY(const double x)
{
    return log((1+x)/(1-x))/4 + atan(x)/2;
}

double getSum(const double x, const double eps)
{
    double t = x; // первый член ряда (n = 0): x^(4*0+1)/(4*0+1) = x
    double result = 0;
    for (int n = 0; t >= eps; n++)
    {
        result += t;
        t *= getCoef(x,n);
    }
    return result;
}

double getCoef(const double x, const int n)
{
    return pow(x,4)*(4*n+1)/(4*n+5); // отношение (n+1)-го члена ряда к n-му
} 

#include <stdio.h>
#include <stdlib.h>

/**
 *@brief Считывает с клавиатуры занчение с плавающей точкой
 *@return Считанное значение
 */
double getDouble();

/**
 * @brief вычисляет работу электрического тока за 20 минут
 * @param current - сила тока в цепи
 * @param voltage - напряжение в цепи
 * @return работа тока в джоулях
 */
double work(const double current, const double voltage);

/**
 * @brief точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    printf("write current: ");
    double current = getDouble();
    printf("write voltage: ");
    double voltage = getDouble();

    printf("A = %lf J", work(current, voltage));

    return 0;
}

double work(const double current, const double voltage)
{
    const double seconds = 20 * 60;

    return current * voltage * seconds;
}

double getDouble(){
    double x = 0.0;
    if (scanf("%lf", &x) != 1){
        printf("Error");
        exit(1);
    }
    return x;
}

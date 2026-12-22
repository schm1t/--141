#include <stdio.h>
#include <math.h>
#include <stdlib.h>

/**
 * @brief Пункты выбора формулы вычисления
 */
enum Action
{
    PERIMETER = 1, // периметр прямоугольника
    AREA,          // площадь прямоугольника
    DIAGONAL       // длина диагонали прямоугольника
};

/**
 * @brief Считает периметр прямоугольника
 * @param side1 значение переменной side1
 * @param side2 значение переменной side2
 * @return Рассчитанное значение
 */
double Perimeter(const double side1, const double side2);

/**
 * @brief Считает площадь прямоугольника
 * @param side1 значение переменной side1
 * @param side2 значение переменной side2
 * @return Рассчитанное значение
 */
double Square(const double side1, const double side2);

/**
 * @brief Считает диагональ прямоугольника
 * @param side1 значение переменной side1
 * @param side2 значение переменной side2
 * @return Рассчитанное значение
 */
double Diagonal(const double side1, const double side2);

/**
 * @brief Проверяет, что стороны - положительные числа
 * @param side1 считанное значение первой стороны прямоугольника
 * @param side2 считанное значение второй стороны прямоугольника
 */
void checkSide(const double side1, const double side2);

/**
 * @brief Считывает с клавиатуры значение с плавающей точкой
 * @return Считанное значение
 */
double getDouble();

/**
 * @brief Считывает с клавиатуры целое число
 * @return Считанное значение
 */
int getInt();

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main(){
    printf("Enter side1: ");
    double side1 = getDouble();
    printf("Enter side2: ");
    double side2 = getDouble();
    checkSide(side1, side2);
    printf("Enter %d - perimeter, %d - area, %d - diagonal: ",PERIMETER, AREA, DIAGONAL);
    int choice = getInt();
    enum Action action = (enum Action)choice;
    switch (action)
    {
        case PERIMETER:
            printf("Perimeter is %lf\n",Perimeter(side1, side2));
            break;
        case AREA:
            printf("Square is %lf\n",Square(side1, side2));
            break;
        case DIAGONAL:
            printf("Diagonal is %lf\n",Diagonal(side1, side2));
            break;
        default:
            printf("Error");
            exit(1);
    }
    return 0;
}

double getDouble(){
    double side = 0.0;
    if (scanf("%lf", &side) != 1){
        printf("Error");
        exit(1);
    }
    return side;
}

int getInt(){
    int choice = 0;
    if (scanf("%d", &choice) != 1){
        printf("Error");
        exit(1);
    }
    return choice;
}

void checkSide(const double side1, const double side2){
    if (side1 <= 0 || side2 <= 0) {
        printf("Error");
        exit(1);
    }
}

double Square(const double side1, const double side2){
    return side1 * side2;
}

double Perimeter(const double side1, const double side2){
    return 2 * (side1 + side2);
}

double Diagonal(const double side1, const double side2){
    double first = pow(side1, 2);
    double second = pow(side2, 2);
    return pow(first + second, 0.5);
}

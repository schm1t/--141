#include <stdio.h>
#include <math.h>
#include <stdlib.h>

/**
 *@brief считает диагональ прямоугольника
 *@side1 - значение переменной side1
 *@side2 - значение переменной side2
 *@return считает значение
 */
double Diagonal(const double side1, const double side2);

/**
 *@brief считает периметр прямоугольника
 *@side1 - значение переменной side1
 *@side2 - значение переменной side2
 *@return считает значение
 */
double Perimeter(const double side1, const double side2);

/**
 *@brief считает площадь прямоугольника
 *@side1 - значение переменной side1
 *@side2 - значение переменной side2
 *@return считает значение
 */
double Square(const double side1, const double side2);

/**
 *@brief проверяет, что сторона положительное число
 *@side1 - значение переменной side1
 *@side2 - значение переменной side2
 *@param side считанное значение стороны квадрата
 */
void checkSide(const double side1, const double side2);

/**
 *@brief считает с клавиатура значение с плавающей точкой
 *@return считает значение
 */
double getDouble();

/**
 * @brief точка входа в программу
 * @return 0, если программа выполнена корректно, иначе 0
 */

int main(){
    printf("Enter side1: ");
    double side1 = getDouble();
    printf("Enter side2: ");
    double side2 = getDouble();
    checkSide(side1, side2);
    printf("Perimeter is %lf\n", Perimeter(side1, side2));
    printf("Square is %lf\n", Square(side1, side2));
    printf("Diagonal is %lf\n", Diagonal(side1, side2));

    return 0;
}

double getDouble(){
    double side = 0.0;
    if (scanf("%lf", &side) != 1){
        printf("Error");
        return 1;
    }
    return side;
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

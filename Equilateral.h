#pragma once
#ifndef EQUILATERAL_H
#define EQUILATERAL_H
#include "Triangle.h"
#define _USE_MATH_DEFINES
#include <math.h>

class Equilateral : public Triangle {
public:
	Equilateral(int _x, int _y, int _a) : Triangle(_x, _y, _a, _a, _a) {}
	Equilateral(const Equilateral& a) : Triangle(a.x, a.y, a.a, a.a, a.a) {}
	~Equilateral() {}
	double P() const override { return 3 * a; }
	double S() const override { return (a * a * sqrt(3)) / 4 ; }
	void Print() const override {
		std::cout << "Название фигуры: Равносторонний треугольник" << std::endl;
		std::cout << "Координата X: " << x << std::endl;
		std::cout << "Координата Y: " << y << std::endl;
		std::cout << "Сторона: " << a << std::endl;
		std::cout << "Площадь: " << S() << std::endl;
		std::cout << "Периметр: " << P() << std::endl;
	}
};




#endif //EQUILATERAL_H
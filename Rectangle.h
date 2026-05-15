#pragma once
#ifndef RECTANGLE_H
#define RECTANGLE_H
#include "Figure.h"
#define _USE_MATH_DEFINES
#include <math.h>

class Rectangle : public Figure {
protected:
	int a;
	int b;
public:
	Rectangle(int _x, int _y, int _a, int _b) : Figure(_x, _y), a(_a), b(_b) {}
	Rectangle(const Rectangle& a) : Figure(a.x, a.y), a(a.a), b(a.b) {}

	~Rectangle() {}
	double P() const override { return 2 * a + 2 * b; }
	double S() const override { return a * b; }
	void Print() const override {
		std::cout << "Название фигуры: Прямоугольник" << std::endl;
		std::cout << "Координата X: " << x << std::endl;
		std::cout << "Координата Y: " << y << std::endl;
		std::cout << "Высота: " << a << std::endl;
		std::cout << "Ширина: " << b << std::endl;
		std::cout << "Площадь: " << S() << std::endl;
		std::cout << "Периметр: " << P() << std::endl;
	}

	int getA() const { return a; }
	int getB() const { return b; }
	void setA(int _a) { a = _a; }
	void setB(int _b) { b = _b; }

};




#endif //RECTANGLE_H
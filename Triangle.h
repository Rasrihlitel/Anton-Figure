#pragma once
#ifndef TRIANGLE_H
#define TRIANGLE_H
#include "Figure.h"
#define _USE_MATH_DEFINES
#include <math.h>

class Triangle : public Figure {
protected:
	int a;
	int b;
	int c;
public:
	Triangle(int _x, int _y, int _a, int _b, int _c) : Figure(_x, _y), a(_a), b(_b), c(_c) {}
	Triangle(const Triangle& a) : Figure(a.x, a.y), a(a.a), b(a.b), c(a.c) {}

	~Triangle() {}
	double P() const override { return a + b + c; }
	double S() const override { return sqrt(halfP() * (halfP() - a) * (halfP() - b) * (halfP() - c)); }
	void Print() const override {
		std::cout << "Название фигуры: Треугольник" << std::endl;
		std::cout << "Координата X: " << x << std::endl;
		std::cout << "Координата Y: " << y << std::endl;
		std::cout << "Первая сторона: " << a << std::endl;
		std::cout << "Вторая сторона: " << b << std::endl;
		std::cout << "Третья сторона: " << c << std::endl;
		std::cout << "Площадь: " << S() << std::endl;
		std::cout << "Периметр: " << P() << std::endl;
	}

	int getA() const { return a; }
	int getB() const { return b; }
	int getC() const { return c; }
	void setA(int _a) { a = _a; }
	void setB(int _b) { b = _b; }
	void setC(int _c) { c = _c; }


};




#endif //TRIANGLE_H
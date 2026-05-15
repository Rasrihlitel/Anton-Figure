#pragma once
#ifndef CIRCLE_H
#define CIRCLE_H
#include "Ellipse.h"
#define _USE_MATH_DEFINES
#include <math.h>

class Circle : public Ellipse {
public:
	Circle(int _x, int _y, int _r) : Ellipse(_x, _y, _r, _r) {}
	Circle(const Circle& a) : Ellipse(a.x, a.y, a.r1, a.r1) {}
	~Circle() {}
	double P() const override { return M_PI * r1 * 2; }
	double S() const override { return M_PI * r1 * r1; }
	void Print() const override {
		std::cout << "Название фигуры: Окружность" << std::endl;
		std::cout << "Координата X: " << x << std::endl;
		std::cout << "Координата Y: " << y << std::endl;
		std::cout << "Радиус: " << r1 << std::endl;
		std::cout << "Площадь: " << S() << std::endl;
		std::cout << "Периметр: " << P() << std::endl;
	}
};




#endif //CIRCLE_H
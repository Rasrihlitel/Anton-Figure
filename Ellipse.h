#pragma once
#ifndef ELLIPSE_H
#define ELLIPSE_H
#include "Figure.h"
#define _USE_MATH_DEFINES
#include <math.h>

class Ellipse : public Figure {
protected:
	int r1;
	int r2;
public:
	Ellipse(int _x, int _y, int _r1, int _r2) : Figure(_x, _y), r1(_r1), r2(_r2) {}
	Ellipse(const Ellipse& a) : Figure(a.x, a.y) , r1(a.r1), r2(a.r2) {}

	~Ellipse() {}
	double S() const override { return M_PI * r1 * r2; }
	double P() const override { return M_PI * sqrt(2 * (r1 * r1 + r2 * r2)); }
	void Print() const override {
		std::cout << "Название фигуры: Эллипс" << std::endl;
		std::cout << "Координата X: " << x << std::endl;
		std::cout << "Координата Y: " << y << std::endl;
		std::cout << "Первый радиус: " << r1 << std::endl;
		std::cout << "Второй радиус: " << r2 << std::endl;
		std::cout << "Площадь: " << S() << std::endl;
		std::cout << "Периметр: " << P() << std::endl;
	}

	int getR1() const { return r1; }
	int getR2() const { return r2; }
	void setR1(int _r1) { r1 = _r1; }
	void setR2(int _r2) { r2 = _r2; }

};




#endif //ELLIPSE_H
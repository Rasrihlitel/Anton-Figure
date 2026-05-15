#pragma once
#ifndef SQUARE_H
#define SQUARE_H
#include "Rectangle.h"
#define _USE_MATH_DEFINES
#include <math.h>

class Square : public Rectangle {
public:
	Square(int _x, int _y, int _a) : Rectangle(_x, _y, _a, _a) {}
	Square(const Square& a) : Rectangle(a.x, a.y, a.a, a.a) {}
	~Square() {}
	double P() const override { return 4 * a; }
	double S() const override { return a * a; }
	void Print() const override {
		std::cout << "Название фигуры: Квадрат" << std::endl;
		std::cout << "Координата X: " << x << std::endl;
		std::cout << "Координата Y: " << y << std::endl;
		std::cout << "Сторона: " << a << std::endl;
		std::cout << "Площадь: " << S() << std::endl;
		std::cout << "Периметр: " << P() << std::endl;
	}
};




#endif //SQUARE_H
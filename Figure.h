#pragma once
#ifndef FIGURE_H
#define FIGURE_H
#include <iostream>
#include <cmath>
#include <string>

class Figure {
protected:
	int x;
	int y;
public:
	Figure(int _x = 5, int _y = 5) : x(_x), y(_y) {}
	Figure(const Figure& a) : x(a.x), y(a.y) {}

	virtual ~Figure() {}
	virtual double P() const = 0;
	virtual double S() const = 0;
	virtual double halfP() const { return P() / 2; }
	virtual void Print() const = 0;

	int getX() const { return x; }
	int getY() const { return y; }
	void setX(int _x) { x = _x; }
	void setY(int _y) { y = _y; }
};



#endif //FIGURE_H
#include <iostream>
#include <cmath>
#include "Figure.h"
#include "Vector.h"
#include "Ellipse.h"
#include "Rectangle.h"
#include "Triangle.h"
#include "Circle.h"
#include "Square.h"
#include "Equilateral.h"

int main(int argc, char* argv[]) {
	setlocale(LC_ALL, "Russian_Russia.65001");
	Vector<Figure*> v(6);
	v[0] = new Ellipse(3, 6, 10, 12);
	v[1] = new Rectangle(6, 9, 3, 5);
	v[2] = new Triangle(0, 1, 6, 7, 8);
	v[3] = new Circle(2, 7, 10);
	v[4] = new Square(3, 3, 8);
	v[5] = new Equilateral(1, 2, 23);

	std::cout << "\t Фигурки" << std::endl;

	for (int i = 0; i < v.getSize(); i++) {
		v[i]->Print();
		std::cout << std::endl;
	}

	for (int i = 0; i < v.getSize(); i++) {
		delete[] v[i];
	}
	return 0;
}
#pragma once
#ifndef VECTOR_H
#define VECTOR_H

//Класс Вектор
template<typename T> class Vector {
private:
	T* data;
	int size;
public:
	Vector(int size = 3);
	Vector(const Vector<T>& a);
	~Vector();
	Vector<T>& operator=(const Vector<T>& a);
	bool operator==(const Vector<T>& a) const;
	bool operator!=(const Vector<T>& a) const;
	int getSize() const;
	T& operator[](int i);
	const T& operator[](int i) const;
};

//Реализация класса Вектор
template<typename T> Vector<T>::Vector(int size) {
	this->size = size;
	data = new T[size];
}
template<typename T> Vector<T>::Vector(const Vector<T>& a) {
	size = a.size;
	data = new T[size];
	for (int i = 0; i < size; i++) {
		data[i] = a.data[i];
	}
}
template<typename T> Vector<T>::~Vector() {
	delete[] data;
}
template<typename T> Vector<T>& Vector<T>::operator=(const Vector<T>& a) {
	if (this != &a) {
		if (size != a.size) {
			delete[] data;
			size = a.size;
			data = new T[size];
		}
		for (int i = 0; i < size; i++) {
			data[i] = a.data[i];
		}
	}
	return *this;
}
template<typename T> bool Vector<T>::operator==(const Vector<T>& a) const {
	if (size != a.size) {
		return false;
	}
	for (int i = 0; i < size; i++) {
		if (data[i] != a.data[i]) {
			return false;
		}
	}
	return true;
}
template<typename T> bool Vector<T>::operator!=(const Vector<T>& a) const {
	if (size != a.size) {
		return true;
	}
	for (int i = 0; i < size; i++) {
		if (data[i] != a.data[i]) {
			return true;
		}
	}
	return false;
}
template<typename T> int Vector<T>::getSize() const {
	return size;
}
template<typename T> T& Vector<T>::operator[](int i) {
	return data[i];
}
template<typename T> const T& Vector<T>::operator[](int i) const {
	return data[i];
}

#endif //VECTOR_H
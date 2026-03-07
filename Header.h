#pragma once
#include <cmath>
#include <iostream>
#include <stdlib.h>
#include <string>
#include <vector>
#include <windows.h>

//Getting access to the identifiers in the std namespace without needing to prefix them with std::
using namespace std;

template <typename Float, typename Integer> Float my_pow(Float b, Integer e)	//функция возведения числа b в степень e
{
	Float result(1);
	for (; e; e >>= 1)		//цикл с побитовым сдвигом степени e вправо на 1 бит
	{
		result *= (e & 1) ? b : 1;	//домножаем получаемый результат на основание b при нечётной степени e, не трогаем при чётной степени
		b *= b;			//возводим основание b в следующую степень
	}

	return result;			//возвращаем число b в степени e
}

template<typename Float> void square(vector<Float>& vect)
{
	for (Float& item : vect)
		item *= item;
}

template<typename V> void print_vector(std::vector<V>& vect)
{
	for (size_t i = 0; i < vect.size(); i++) {
		if (i == (vect.size() - 1)) {
			std::cout << vect[i];
		}
		else std::cout << vect[i] << ", ";
	};
}

template<class T> class Table
{
private:
	int _rows;
	int _cols;
	T** _arr;

public:
	Table(int rows, int cols) : _rows(rows), _cols(cols)
	{
		_arr = new T * [_rows] {};

		for (int i{}; i < _rows; ++i) {
			_arr[i] = new T[_cols]{};
		}
	};
	Table(const Table& other)
	{
		this->_rows = other._rows;
		this->_cols - other._cols;
		_arr = new T * [other._rows] {};

		for (int i{}; i < other._rows; ++i) {
			_arr = new T[other._cols]{};
		}

		for (int i{}; i < other._rows; ++i) {
			for (int j{}; j < other._cols; ++j) {
				_arr[i][j] = other._arr[i][j];
			}
		}
	}

	Table& operator=(const Table&) = delete;

	~Table()
	{
		for (int i{}; i < _rows; ++i) {
			delete[] _arr[i];
		}
		delete[] _arr;
		std::cout << "Memory is clear";
	}

	T* operator[] (int index)
	{
		if (index >= _rows || index < 0)
		{
			throw std::out_of_range("array item is out of range");
		}
		return _arr[index];
	}

	T* operator[] (int index) const
	{
		if (index >= _rows || index < 0) throw std::out_of_range("array index is out of range");
		return _arr[index];
	}

	void get_size() const
	{
		std::cout << "This array is " << _rows << " rows and " << _cols << " cols\n";
	}
};

template<class T> class Functor
{
private:
	int _count = 0;
	int _sum = 0;

public:
	Functor();

	void operator()(std::vector<int>& v);
	int getSum();
	int getCount();
};

template<typename V> ostream& operator<<(std::ostream& out, const std::vector<V>& vect)
{
	for (const auto& val : vect) out << val << " ";
	return out;
}

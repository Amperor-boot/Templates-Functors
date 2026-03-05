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
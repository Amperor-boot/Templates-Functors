#include "Header.h"

int main(int argc, char** argv)
{
	setlocale(LC_CTYPE, "RU");
	SetConsoleCP(1251);			//устанавливаем кодовую страницу в поток ввода
	SetConsoleOutputCP(1251);	//устанавливаем кодовую страницу в поток вывода

	cout << my_pow(4.0, 3) << endl;

	return 0;
}

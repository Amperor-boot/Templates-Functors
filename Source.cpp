#include "Header.h"

void task_1()
{
    auto base = 0, power = 0;
    vector<int> vect{ 1,2,3 };
    cout << "Enter the base: ";
    cin >> base;
    cout << "Enter the power: ";
    cin >> power;
    cout << "[OUT]: " << my_pow(base, power) << "\n";
    cout << "[IN]: ";
    print_vector(vect);
    cout << endl;
    cout << "[OUT]: ";
    square(vect);
    print_vector(vect);
}

void task_2()
{
	const int ROWS = 5;
	const int COLS = 5;

	Table<int> table{ ROWS, COLS };
	table.get_size();
	try
	{
		for (int i = 0; i < ROWS; ++i)
		{
			for (int j = 0; j < COLS; ++j)
			{
				table[i][j] = (i + 1) * (j + 1);
				std::cout << table[i][j] << "\t";
			}
			std::cout << std::endl;
		}
	}
	catch (std::out_of_range& err)
	{
		std::cout << "Error! " << err.what() << std::endl;
	}
}

void task_3()
{
	
}

int main(int argc, char** argv)
{
	setlocale(LC_CTYPE, "RU");
	SetConsoleCP(1251);			//устанавливаем кодовую страницу в поток ввода
	SetConsoleOutputCP(1251);	//устанавливаем кодовую страницу в поток вывода

    task_1();
	task_2();

	return 0;
}

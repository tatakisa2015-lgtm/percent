// percent.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>

int main()
{
	setlocale(LC_ALL, "ru");

	float deposit, percent, r, profit;

	std::cout << "Введите сумму вклада: ";
	std::cin >> deposit;

	std::cout << "Введите процент банка (без знака %): ";
	std::cin >> percent;

	//необходимо перевести процент банка//
	r = percent/100;
	//вычисление ежемесячной выплаты банком//
	profit = deposit * (r/12);
	std::cout << "Ежемесячная выплата банка: " << profit;
	
	return 0;
}



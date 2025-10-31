#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>
#include "source.h"

double f1(double x) {
	return std::log(x) / x;
}
double f2(double x) {
	return std::cos(x) * std::sin(x);
}

int main(){
	setlocale(0, "russian");
	std::cout << "Выберите часть ДЗ\n" << "1.Обработка одномерных массивов\n" << "2.Обработка строк\n" << "3.Создание псевдомодулей. Процедурный тип параметров\n" << "4.Выход\n";

	int p, n;
	std::cin >> p;
	
	switch (p) {
		case(1): {
			std::cout << "Введите длину массива\n";
			std::cin >> n;
			int* arr = new int[n];
			std::cout << "Введите эл-ты\n";
			for (int i = 0; i < n; i++) {
				std::cin >> arr[i];
			}
			insrt(arr, n);
			break;
		}
		case(2): {
			std::string s;
			std::cout << "Введите длину строки:" << '\n';
			std::cin >> n;
			s.resize(n);
			std::cout << "Введите строку:" << '\n';
			std::cin.ignore();
			getline(std::cin, s);
			stringfnd(s);
			break;
		}
		case(3): {
			int n;
			double s1, s2;
			std::cout << "Введите количество отрезков разбиения интервала:" << '\n';
			std::cin >> n;
			intg(f1, 0.1, 1.0, n, s1);
			std::cout << "s1 = " << s1 << '\n';
			intg(f2, 0.0, 2.0, n, s2);
			std::cout << "s2 = " << s2 << '\n';
			std::cout << "Таблица значений функции f1(x) на [0.1, 1.0]:\n";
			tab(f1, 0.1, 1.0, 0.1);
			std::cout << "Таблица значений функции f2(x) на [0.0, 2.0]:\n";
			tab(f2, 0.0, 2.0, 0.2);

			break;
		}
		case(4): {
			std::cout << "Вы вышли!";
			break;
		}
	}
	return 0;

}
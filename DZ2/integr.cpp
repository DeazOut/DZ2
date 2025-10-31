#include <iostream>
#include <iomanip>
#include "source.h"

void intg(func f, double a, double b, int n, double &s) {
	double ban = (b - a) / n;
	double sum = 0.0;
	for (int i = 0; i < n; i++) {
		double x = a + i * ban;
		sum += f(x);
	}
		
}

void tab(func f, double a, double b, double step)
{
    std::cout << std::setw(10) << "x" << std::setw(15) << "f(x)" << '\n';
    std::cout << "----------------------------------\n";

    for (double x = a; x <= b; x += step)
    {
        std::cout << std::setw(10) << std::fixed << std::setprecision(3) << x
            << std::setw(15) << std::setprecision(6) << f(x)
            << '\n';
    }
}
#pragma once
#include <string>

void insrt(int* arr, int n);
void stringfnd(std::string s);

typedef double (*func)(double);

void intg(func f, double a, double b, int n, double &s);
void tab(func f, double a, double b, double step);
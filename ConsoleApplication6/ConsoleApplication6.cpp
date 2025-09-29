// Lab02_variant_8.cpp
// Король Роман Мар'янович
// Лабораторна робота 2.1
// Лінійні програми
// Варіант 8
// z1 = cos^4(x) + sin^2(y) + 1/4 * sin^2(2x) - 1
// z2 = sin(y + x) * sin(y - x)

#include <iostream>

using namespace std;

int main()
{
	double y;   // вхідний параметр
	double x;   // вхідний параметр
	double z1;  // результат обчислення 1-го виразу
	double z2;  // результат обчислення 2-го виразу

	cout << "x = "; cin >> x;
	cout << "y = "; cin >> y;

	//z1 = pow(cos(x), 4) + pow(sin(y), 2) + 0.25 * pow(sin(2*x), 2) - 1;
	z2 = sin(y + x) * sin(y - x);

	cout << endl;
	//cout << "z1 = " << z1 << endl;
	cout << "z2 = " << z2 << endl;

	cin.get();
	return 0;
}

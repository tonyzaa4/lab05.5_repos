// Лабораторна робота № 5.5
// Варіант 16

#include <iostream>

using namespace std;

double FindN(int n, double a1, double d)
{
	if (n == 1)
		return a1;
	else
		return FindN(n - 1, a1, d) + d;
}

double SumN(int n, double a1, double d)
{
	if (n == 1)
		return a1;
	else
		return SumN(n - 1, a1, d) + FindN(n, a1, d);
}

int main()
{
	double a1, d;
	int n;

	cout << "a1 = "; cin >> a1;
	cout << "d = " ; cin >> d;
	cout << "n = " ; cin >> n;

	if (n > 0)
	{
		double an = FindN(n, a1, d);
		double Sumn = SumN(n, a1, d);

		cout << "Result an =" << an << endl;
		cout << "Result Sumn = " << Sumn << endl;
	}
	else
		return 0;

	// Рекурентні співвідношення: 
	// a(n) = a(n - 1) + d;
	// S(n) = S(n-1) + a(n);
	
	// Глибина рекурсії: 
	// Вона лінійно залежить від значення n. Максимальна глибина дорівнюватиме n.
}
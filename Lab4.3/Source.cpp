#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
int main()
{
	double F, a, b, c, xp, xk, dx;
	cout << "xp = "; cin >> xp;
	cout << "xk = "; cin >> xk;
	cout << "dx = "; cin >> dx;
	cout << "a = "; cin >> a;
	cout << "b = "; cin >> b;
	cout << "c = "; cin >> c;

	cout << fixed;
	cout << "--------------------" << endl;
	cout << "|" << setw(7) << "x" << " |"
		<< setw(8) << "F" << " |" << endl;
	cout << "--------------------" << endl;

	
	for (size_t x = xp; x < xk; x+=dx)
	{

		if (c < 0 && b != 0)
			F = a * pow(x, 2) - pow(b, 2) * x;
		else
			if (c > 0 && b == 0)
				F = (x - a) / (x + c);
			else
				F = x / c;
		cout << "|" << setw(7) << setprecision(2) << x
			<< " |" << setw(8) << setprecision(3) << F
			<< " |" << endl;
	}
	return 0;

}
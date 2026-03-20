#include <iostream>
using namespace std;

int main()
{
	char pr ;
	int n, ab1, ab2, mkd = 0, a1, b1, a2, b2, ar, par , am ;
	cin >> n;
	for (int i = 0; i < n; i++) {

		cin >> pr >> a1 >> b1 >> a2 >> b2;

		if (b1 == 0 || b2 == 0 || (a2 == 0 && pr == '/')) {
			cout << "error" << endl;
			continue;
		}


		switch (pr) {
		case '+': ab1 = a1 * b2 + a2 * b1; ab2 = b1 * b2; break;
		case '-': ab1 = a1 * b2 - a2 * b1; ab2 = b1 * b2; break;
		case '*': ab1 = a1 * a2; ab2 = b1 * b2; break;
		case '/': ab1 = a1 * b2; ab2 = a2 * b1; break;
		}

		if (ab1 < 0 && ab2 < 0) {
			ar = -ab1;
			ab1 = -ab1;
			par = -ab2;
			ab2 = -ab2;
		}
		else if (ab1 < 0) {
			ar = -ab1;
			ab1 = -ab1;
			par = ab2;
			cout << "-";
		}
		else if (ab2 < 0) {
			ar = ab1;
			par = -ab2;
			ab2 = -ab2;
			cout << "-";
		}
		else {
			ar = ab1;
			ab1 = ab1;
			par = ab2;
			ab2 = ab2;

		}
		while (ar > 0 && par > 0) {
			if (ar > par)  ar = ar % par;
			else  par = par % ar;

		}
		mkd = ar + par;
		ab1 = ab1 / mkd;
		ab2 = ab2 / mkd;

		if (ab1 > ab2) {
			am = ab1 / ab2;
			ab1 = ab1 - am*ab2;
			cout << am <<" "<< ab1 <<" "<< ab2 << endl; 
		}
		
		else
		{
			am = 0;
			cout << am << " " << ab1 << " " << ab2 << endl;
		}
	}


}






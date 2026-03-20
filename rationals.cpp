#include<iostream>
using namespace std;

class rational {
 public:
	
	rational(int n, int d = 1);
    friend rational operator + (const rational & x, const rational & y);
	friend rational operator - (const rational & x, const rational & y);
	friend rational operator * (const rational & x, const rational & y);
    friend rational operator / (const rational & x, const rational & y);
    friend std::ostream & operator << (std::ostream & out, const rational & x);

 private:
    int nom, den;
	static int gcd(int a, int b);

};

int gcd(int a, int b) {
	while (a > 0 && b > 0)
		if (a > b)a %= b;
		else b %= a;
	return a + b;
}

rational::rational(int n, int d) {
	nom = n;
	den = d;
}

rational operator + (const rational& x, const rational& y) {
	int Nom= x.nom * y.den + x.den * y.nom;
	int Den = x.den * y.den;
	if (Nom < 0 && Den>0) {
		int temp = -Nom;
		int simp = gcd(temp, Den);
		return rational(-temp / simp, Den / simp);
	}
	else if (Nom > 0 && Den < 0) {
		int temp = -Den;
		int simp = gcd(Nom, temp);
		return rational(-Nom / simp, temp / simp);
	}
	else if (Nom < 0 && Den < 0) {
		int simp = gcd(-Nom, -Den);
		return rational(-Nom / simp, -Den / simp);
	}
	else {
		int simp = gcd(Nom, Den);
		return rational(Nom / simp, Den / simp);
	}
}

rational operator - (const rational& x, const rational& y) {
	int Nom = x.nom * y.den - x.den * y.nom;
	int Den = x.den * y.den;
	if (Nom < 0 && Den>0) {
		int temp = -Nom;
		int simp = gcd(temp, Den);
		return rational(-temp / simp, Den / simp);
	}
	else if (Nom > 0 && Den < 0) {
		int temp = -Den;
		int simp = gcd(Nom, temp);
		return rational(-Nom / simp, temp / simp);
	}
	else if (Nom < 0 && Den < 0) {
		int simp = gcd(-Nom, -Den);
		return rational(-Nom / simp, -Den / simp);
	}
	else {
		int simp = gcd(Nom, Den);
		return rational(Nom / simp, Den / simp);
	}
}

rational operator * (const rational& x, const rational& y) {
	int Nom = x.nom * y.nom;
	int Den = x.den * y.den;
	if (Nom < 0 && Den>0) {
		int temp = -Nom;
		int simp = gcd(temp, Den);
		return rational(-temp / simp, Den / simp);
	}
	else if (Nom > 0 && Den < 0) {
		int temp = -Den;
		int simp = gcd(Nom, temp);
		return rational(-Nom / simp, temp / simp);
	}
	else if (Nom < 0 && Den < 0) {
		int simp = gcd(-Nom, -Den);
		return rational(-Nom / simp, -Den / simp);
	}
	else {
		int simp = gcd(Nom, Den);
		return rational(Nom / simp, Den / simp);
	}
}

rational operator / (const rational& x, const rational& y) {
	int Nom = x.nom * y.den;
	int Den = x.den * y.nom;
	if (Nom < 0 && Den>0) {
		int temp = -Nom;
		int simp = gcd(temp, Den);
		return rational(-temp / simp, Den / simp);
	}
	else if (Nom > 0 && Den < 0) {
		int temp = -Den;
		int simp = gcd(Nom, temp);
		return rational(-Nom / simp, temp / simp);
	}
	else if (Nom < 0 && Den < 0) {
		int simp = gcd(-Nom, -Den);
		return rational(-Nom / simp, -Den / simp);
	}
	else {
		int simp = gcd(Nom, Den);
		return rational(Nom / simp, Den / simp);
	}
}

ostream& operator << (std::ostream& out, const rational& x) {
	if (x.nom < 0 && x.den>0) {
		int temp = -x.nom;
		int simp = gcd(temp, x.den);
		out << -temp / simp << "/" << x.den / simp;
	}
	else if (x.nom > 0 && x.den < 0) {
		int temp = -x.den;
		int simp = gcd(x.nom, temp);
		out << -x.nom / simp << "/" << temp / simp;
	}
	else if (x.nom < 0 && x.den < 0) {
		int simp = gcd(-x.nom, -x.den);
		out << -x.nom / simp << "/" << x.den / simp;
	}
	else {
		int simp = gcd(x.nom, x.den);
		out << x.nom / simp << "/" << x.den / simp;
	}
	return out;
}

int main() {
	rational a(1,2);
	rational b(3,4);
	rational c(5, 6);
	cout << a + b - c << endl;
	cout << a << "should be 1/2" << endl;

}
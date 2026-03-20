#include<iostream>
#include<cmath>
using namespace std;

class Polynomial {
protected:
	class Term {
	protected:
		int exponent;
		int coefficient;
		Term* next;
		Term(int exp, int coeff, Term* n) {
			exponent = exp;
			coefficient = coeff;
			next = n;
		}
		friend class Polynomial;
        friend Polynomial operator+ (const Polynomial& p, const Polynomial& q); 
        friend Polynomial operator* (const Polynomial& p, const Polynomial& q); 
        friend ostream& operator<< (ostream& out, const Polynomial& p);
	};
	Term* head;
public:
	Polynomial() {
		head = nullptr;
	}
	Polynomial(const Polynomial& p) {
        head = nullptr;
        Term* t = p.head;
        while (t != nullptr) {
            addTerm(t->exponent, t->coefficient);
            t = t->next;
        }
	}
	~Polynomial() {
        while (head != nullptr) { 
            Term* t = head; 
            head = head->next; 
            delete t; 
        }
	}
    Polynomial& operator = (const Polynomial& p) { 
        if (this == &p)return *this; 

        while (head != nullptr) { 
            Term* t = head;
            head = head->next; 
            delete t; 
        }
        Term* t = p.head; 
        while (t != nullptr) { 
            addTerm(t->exponent, t->coefficient); 
            t = t->next; 
        }
        return *this;
    }
	void addTerm(int expon, int coeff) {
        if (coeff == 0) return;
        Term* t = new Term(expon, coeff, nullptr);

        if (head == nullptr) {
            head = t;
            return;
        }

        Term* cur = head;
        Term* prev = nullptr;
        while (cur != nullptr && expon < cur->exponent) {
            prev = cur;
            cur = cur->next;
        }

        if (cur != nullptr && expon == cur->exponent) {
            cur->coefficient += coeff;
          
            if (cur->coefficient == 0) {
                if (prev != nullptr) {
                    prev->next = cur->next;
                }
                else {
                    head = cur->next;
                }
                delete cur;
            }
            delete t; 
        }
        else {
            
            if (prev != nullptr) {
                prev->next = t;
            }
            else {
                head = t;
            }
            t->next = cur;
        }
	}
    double evaluate(double x) {
        double res = 0;
        Term* t = head;
        while (t != nullptr) {
            res += t->coefficient * pow(x, t->exponent);
            t = t->next;
        }
        return res;
    }
    friend Polynomial operator+ (const Polynomial& p, const Polynomial& q) {
        Polynomial res;
        Term* t=p.head, * g=q.head;
        Term* temp=nullptr;
        while (t != nullptr && g != nullptr) {
            if (t->exponent > g->exponent) {
                res.addTerm(t->exponent, t->coefficient);
                t = t->next;
            }
            else if (g->exponent > t->exponent) {
                res.addTerm(g->exponent, g->coefficient);
                g = g->next;
            }
            else {
                res.addTerm(t->exponent, t->coefficient + g->coefficient);
                t = t->next;
                g = g->next;
            }
        }
      
        if (t == nullptr) temp = g;
        else if (g == nullptr) temp = t;
    
        while (temp != nullptr) {
            res.addTerm(temp->exponent, temp->coefficient);
            temp = temp->next;
        }
        return res;
    }
    friend Polynomial operator* (const Polynomial& p, const Polynomial& q) {
        Polynomial res; 
        Term* t = p.head;

        while (t != nullptr) {
            Term* r = q.head; 
            while (r != nullptr) {
                res.addTerm(t->exponent + r->exponent, t->coefficient * r->coefficient);
                r = r->next; 
            }
            t = t->next;
        }
        return res;
    }
    friend ostream& operator << (ostream& out, const Polynomial& p) {
        if (p.head == nullptr) {
            out << "0";
            return out;
        }
        Term* t = p.head;
        if (t->coefficient < 0)
            out << "- ";
        if (abs(t->coefficient) != 1)
            out << abs(t->coefficient);
        if (t->exponent == 0 && abs(t->coefficient) == 1)
            out << "1";
        if (t->exponent == 1)
            out << "x";
        else if (t->exponent != 0)
            out << "x^" << t->exponent;
        t = t->next;
        while (t != nullptr) {
            if (t->coefficient < 0) {
                out << " - ";
            }
            else {
                out << " + ";
            }
            if (abs(t->coefficient) != 1 || t->exponent == 0) {
                out << abs(t->coefficient);
            }
            if (t->exponent == 1) {
                out << "x";
            }
            else if (t->exponent != 0) {
                out << "x^" << t->exponent;
            }
            t = t->next;
        }

        return out;
    }
};


























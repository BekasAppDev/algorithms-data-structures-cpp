#include <iostream>
using namespace std;

template <typename T>
class stack {
public:
    stack(int size);
    stack(const stack& s);
    ~stack();
    const stack& operator =(const stack& s);
    bool empty() const;
    void push(const T& x);
    T pop();
    int size() const;
    friend ostream& operator <<(ostream& out, const stack& s) {
        out << "[";
        for (int i = 0; i <= s.top; ++i) {
            if (i < s.top) {
                out << s.arr[i] << ", ";
            }
            else out << s.arr[i];
        }
        out << "]";
        return out;
    };

private:
    T* arr; 
    const int capacity;
    int top;
};

template <typename T>
stack<T>::stack(int size) : capacity(size), top(-1) {
    arr = new T[capacity];
}

template <typename T>
stack<T>::stack(const stack& s) : capacity(s.capacity), top(s.top) {
    arr = new T[capacity];
    for (int i = 0; i <= top; ++i) {
        arr[i] = s.arr[i];
    }
}

template <typename T>
stack<T>::~stack() {
    delete[] arr;
}

template <typename T>
const stack<T>& stack<T>::operator=(const stack& s) {
    if (this != &s) {
        delete[] arr;
        top = s.top;
        arr = new T[s.capacity];
        for (int i = 0; i <= top; ++i) {
            arr[i] = s.arr[i];
        }
    }
    return *this;
}

template <typename T>
bool stack<T>::empty() const {
    return top == -1;
}

template <typename T>
void stack<T>::push(const T& x) {
    arr[++top] = x;
}

template <typename T>
T stack<T>::pop() {
    return arr[top--];
}

template <typename T>
int stack<T>::size() const {
    return top + 1;
}

#ifndef CONTEST

int main() {
    
    stack<int> s(10);
    cout << "s is empty: " << s << endl;
    s.push(42);
    cout << "s has one element: " << s << endl;
    s.push(17);
    s.push(34);
    cout << "s has more elements: " << s << endl;
    cout << "How many? " << s.size() << endl;
    stack<int> t(5);
    t.push(7);
    cout << "t: " << t << endl;
    t = s;
    cout << "popping from s: " << s.pop() << endl;
    s.push(8);
    stack<int> a(s);
    t.push(99);
    a.push(77);
    cout << "s: " << s << endl;
    cout << "t: " << t << endl;
    cout << "a: " << a << endl;
    stack<double> c(4);
    c.push(3.14);
    c.push(1.414);
    cout << "c contains doubles " << c << endl;
    stack<char> k(4);
    k.push('$');
    cout << "k contains a character " << k << endl;
}
#endif
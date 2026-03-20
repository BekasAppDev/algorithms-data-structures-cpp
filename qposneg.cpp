#include<iostream>
#include<cstdio>
using namespace std;
 
#pragma warning(disable : 4996)

inline int abs(int a) {
	if (a < 0)return -a;
	else return a;
}

class queue {
public:
	queue();
	bool empty();
	void enqueue(int x);
	int dequeue();
	int peek();

private:
	struct node {
		int info;
		node* next;
	};
	node* front , *rear;
};

queue::queue() {
	front = rear = nullptr;
}

bool queue::empty() {
	return front == nullptr;
}

void queue::enqueue(int x) {
	node* p = new node;
	p->info = x;
	p->next = nullptr;
	if (front == nullptr) {
		front = p;
	}
	else {
		rear->next = p;
	}
	rear = p;
}

int queue::dequeue() {
		node* p = front;
		int result = p->info;
		if (front == rear)
			rear = nullptr;
		front = front->next;
		delete p;
		return result;

}

int queue::peek() {
	return front->info;
}

int main() {
	queue pos, neg;
	int data;
	
	int poscount = 0, negcount = 0;
	while (scanf("%d", &data) == 1) {
		if (data > 0) {
			pos.enqueue(data);
			poscount++;
		}
		else {
			neg.enqueue(data);
			negcount++;
		}
	}
	if (poscount != negcount) {
		cout << "no" << endl;
		return 0;
	}
	else {
		while (pos.empty() == 0 && neg.empty() == 0) {
			if (abs(pos.peek()) != abs(neg.peek())) {
				cout << "no" << endl;
				return 0;
			}
			else {
				pos.dequeue();
				neg.dequeue();
			}
		}
	}
	cout << "yes" << endl;
}
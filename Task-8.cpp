#include<iostream>
using namespace std;

void func() {
	cout << "Function with no values." << endl;
}

void func(int x) {
	cout << "Function with values." << endl;
}

int main() {
	int x = 5;
	func();
	func(x);
	return 0;
}
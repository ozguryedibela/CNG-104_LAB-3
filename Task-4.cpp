#include<iostream>
using namespace std;

void func(int x) {
	cout << x * x;
}

int main() {
	int x = 5;
	func(x);
	return 0;
}
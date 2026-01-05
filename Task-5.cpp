#include<iostream>
using namespace std;

void func(int x) {
	x = 10;
}

int main() {
	int x = 5;
	cout << "Our number before calling function: " << x << endl;
	func(x);
	cout << "Our number after calling function: " << x;
	return 0;
}
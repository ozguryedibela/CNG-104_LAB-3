#include<iostream>
using namespace std;

const float pi = 3.14;

float calculateArea(int r) {
	float area = pi * r * r;
	return area;
}

int main() {
	int r;
	cout << "Enter the radius of the circle: ";
	cin >> r;
	cout << "Area of the circle is: " << calculateArea(r);
	return 0;
}
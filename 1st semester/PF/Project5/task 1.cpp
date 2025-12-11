#include <iostream>
using namespace std;
int main() {
	int num1;
	int num2;
	cout << "num1=" << endl;
	cin >> num1;
	cout << "num2=" << endl;
	cin >> num2;
	if (num2 % num1 == 0) {
		cout << "num2 is the multiple of num1" << endl;

	}
	else if (num1 % num2 == 0) {
		cout << "num1 is the multiple of num2" << endl;
	}
	else {
		cout << "invalid input!you got a wrong input" << endl;
	}
	system("pause");
	return 0;
}
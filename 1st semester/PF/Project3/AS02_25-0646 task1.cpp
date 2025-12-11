#include <iostream>
using namespace std;
int main() {
	float num1;
	float num2;

	char op;//op means operator
	float result;
	cout << "num1=" << endl;
	cin >> num1;
	cout << "num2=" << endl;
	cin >> num2;
	cout << "operator(+,-,*,/,%)=" << endl;
	cin >> op;

	if (op == '+') {
		result = num1 + num2;
		cout << "result =" << result << endl;


	}
	else if (op == '-') {
		result = num1 - num2;
		cout << "result =" << result << endl;
	}
	else if (op == '*') {
		result = num1 * num2;
		cout << "result =" << result << endl;
	}
	else if (op == '/' && num2 != 0) {
		result = num1 / num2;
		cout << "result=" << endl;
	}
	else if (op == '%') {

		int number1 = static_cast<int>(num1);
		int number2 = static_cast<int>(num2);
		result = number1 % number2;
		cout << "result=" << result << endl;
	}
	else {
		cout << "invalid input! please enter a valid operator" << endl;
	}
	system("pause");
	return 0;
}

	

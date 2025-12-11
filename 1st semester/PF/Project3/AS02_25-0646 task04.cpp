#include<iostream>
using namespace std;
int main() {
	int num;
	cout << "enter the number(0-35)" << endl;
	cin >> num;
	if (num > 0 && num <= 9) {
		cout << "number=" << num << endl;
	}
	else if (num > 9 && num <= 35) {
		char num1 = static_cast <char>('A' + (num - 10));
		cout << "character=" << num1 << endl;
	}





	system("pause");
	return 0;
}
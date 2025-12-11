#include <iostream>
using namespace std;
int main() {
	int num;
	cout << "enter a six digit number" << endl;
	cin >> num;
	
	if (num < 100000 || num>9999999) {
		cout << "invalid input! please enter a valid input" << endl;
		return 1;
	}
	int lastDigit1 = num % 10;
	int newNum1 = num / 10;

	switch (lastDigit1 % 2) {
	case 0:
		if (newNum1 == 99999) {
			num = newNum1 - 2;
		}
		else {
			num = newNum1 + 1;
			
		}
	case 1:
		num = newNum1 - 1;
		break;
	}
	cout << "first step gives number =" << num << endl;
	int lastDigit2 = num % 10;
	int newNum2 = num / 10;
	switch (lastDigit2 % 2) {
	case 0:
		if (newNum2 == 9999) {
			num = newNum2 - 2;
		}
		else{
			num = newNum2 + 1;
			
		}
		cout << "second step gives=" << num << endl;
	case 1:
		num = newNum2 - 1;
		break;
	}
	
	int lastDigit3 = num % 10;
	int newNum3 = num / 10;
	switch (lastDigit3 % 2) {
	case 0:
		if (newNum3 == 999) {
			num = newNum3 - 2;
		}
		else {
			num = newNum3 + 1;
			
		}
		cout << "third step gives=" << num << endl;
	case 1:
		num = newNum3 - 1;
		break;
	}
		int lastDigit4 = num % 10;
		int newNum4 = num / 10;
		switch (lastDigit4 % 2) {
		case 0:
			if (newNum4 == 99) {
				num = newNum4 - 2;
			}
			else {
				num = newNum4 + 1;
				
			}
			cout << "fourth step gives=" << num << endl;
		case 1:
			num = newNum4 - 1;
			break;
		}
			int lastDigit5 = num % 10;
			int newNum5 = num / 10;
			switch (lastDigit5 % 2) {
			case 0:
				if (newNum5 == 9) {
					num = newNum5 - 2;
				}
				else {
					num = newNum5 + 1;
					
				}
				cout << "fifth step gives=" << num << endl;
				case 1:
				num = newNum5 - 1;
				break;
			}

		system("pause");
	return 0;
}
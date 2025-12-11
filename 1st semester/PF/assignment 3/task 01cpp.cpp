#include<iostream>
using namespace std;
int main() {
	int num;
	int lastDigit;
	cout << "enter a postive  number but; it should not be a single digit number: " << endl;
	cin >> num;
// digtal persistence
	int count = 0;
	while (num>10)
		{
		lastDigit = num % 10;
		int remainingPart = num / 10;
		num = lastDigit * remainingPart;
		count = count + 1;
	}
	cout << "the single Digit number is :" << num << endl;
	cout << " the digital persistence is: " << count << endl;
	system("pause");
	return 0;
}
#include <iostream>
using namespace std;
int main() {
	float num1;
	float num2;
	float num3;
	float sumNumber;
	float totalNumber;
	float average;
	cout << "num1=";
	cin >> num1;
	cout << "num2=";
	cin >> num2;
	cout << "num3 =";
	cin >> num3;
	sumNumber = num1 + num2 + num3;
	totalNumber = 3;
	average = sumNumber / totalNumber;
	cout << "average =" << average << endl;
	system("pause");
	return 0;



}
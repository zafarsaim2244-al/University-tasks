#include <iostream>
using namespace std;
int main() {
	int monthNumber;
	string monthName;
	//int invalid_argument = -1;
	cout << "what is the month number ?" << endl;
	cin >> monthNumber;
	switch (monthNumber)
	{
	case 1:
		monthName = monthNumber == 1 ? "january" : "invalid";
		cout << "monthName\t" << monthName << endl;
		break;
	case 2:
		monthName = monthNumber == 2 ? "february" : " invalid_argument";
		cout << "monthName\t" << monthName << endl;
		break;
	case 3:
		monthName = monthNumber == 3 ? "March" : " invalid_argument";
		cout << "monthName\t" << monthName << endl;
		break;
	case 4:
		monthName = monthNumber == 4 ? "April" : " invalid_argument";
		cout << "monthName\t" << monthName << endl;
		break;
	case 5:
		monthName = monthNumber == 5 ? "May" : "invalid_argument";
		cout << "monthName\t" << monthName << endl;
		break;
	case 6:
		monthName = monthNumber == 6 ? "june" : "invalid_argument";
		cout << "monthName\t" << monthName << endl;
		break;
	case 7:
		monthName = monthNumber == 7 ? "july" : " invalid_argument";
		cout << "monthName\t" << monthName << endl;
		break;
	case 8:
		monthName = monthNumber == 8 ? "august" : "invalid_argument";
		cout << "monthName\t" << monthName << endl;
		break;
	case 9:
		monthName = monthNumber == 9 ? "september" : "invalid_argument";
		cout << "monthName\t" << monthName << endl;
		break;
	case 10:
		monthName = monthNumber == 10 ? "october" : "invalid_argument";
		cout << "monthName\t" << monthName << endl;
		break;
	case 11:
		monthName = monthNumber == 11 ? "november" : "invalid_argument";
		cout << "monthName\t" << monthName << endl;
		break;
	case 12:
		monthName = monthNumber == 12 ? "december" : "invalid_argument";
		cout << "monthName\t" << monthName << endl;
		break;
	default:
		cout << "invlaid input ! please enter a valid input" << endl;
	}

	system("pause");
	return 0;

}












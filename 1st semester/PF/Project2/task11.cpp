#include<iostream>
using  namespace std;
int main() {
	char vehicleType;
	int entryTime;
	int tollCharge;
	cout << "vehicleType(c/t/b) =" << endl;// c for car and b  for bike and t for truck
	cin >> vehicleType;
	cout << "entryTime(0-24)=" << endl;
	cin >> entryTime;
	if (entryTime >= 0 && entryTime <= 23 && vehicleType == 't') {
		cout << "toll is 200" << endl;
	}
	else if (entryTime >= 0 && entryTime <= 23 && vehicleType == 'c') {
		cout << "toll is 100" << endl;

	}
	else if (entryTime >= 0 && entryTime <= 23 && vehicleType == 'b') {
		cout << "toll is 50" << endl;

	}
	else {
		cout << "you are fined 500" << endl;
	}
	system("pause");
	return 0;
}
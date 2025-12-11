#include <iostream>
using namespace std;
int main() {
	int netIncome;
	float tax;
	float taxRate;

	cout << "netIncome" << endl;
	cin >> netIncome;
	if (netIncome <= 0) {
		cout << "invalid input!please write a postive number other than 0" << endl;
	}
	
	 else if (netIncome <= 15000 &&netIncome>0) {
		cout << " no tax is paid on that amount " << endl;
	}
	else if (netIncome > 15000 && netIncome < 25000) {
		
		cout << "tax rate is 5% on that amount by excluding the 15000 " << endl;
		tax = (netIncome-15000) * 0.05;
		cout << "tax=" << tax << endl;

	}
	else if (netIncome >= 25000) {
		 cout << "taxRate is 10% on that amount by excluding the 25000"<< endl;
		 tax = (netIncome-25000) * 0.1;
		 cout << "tax=" << tax << endl;
	 }
	system("pause");
	return 0;
}
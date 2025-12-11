#include <iostream>
using namespace std;
int main() {
	int unitsUsed;
	double totalBill;
	double unitPrice;
	double additionalCharge;
	int remainingUnits;
	cout << "number of units used by the user" << endl;
	cin >> unitsUsed;
		if   (unitsUsed<=0){
			cout <<"invalid input!please enter the valid input"<<endl;

		}
		else if (unitsUsed<=50) {
			unitPrice = 0.50;
			additionalCharge = unitPrice * unitsUsed * 0.2;
			totalBill = (unitsUsed * unitPrice) + additionalCharge;
			cout << "the total bill is :" << totalBill << endl;
		}
		else if (unitsUsed<=150) {
			unitPrice = 0.75;
			remainingUnits = unitsUsed - 50;
			additionalCharge = (50 * 0.5) + unitPrice * remainingUnits * 0.2;
			totalBill=(50*0.5)+ (remainingUnits * unitPrice) + additionalCharge;
			cout << "the total bill is " << totalBill << endl;
		}
		else if (unitsUsed<=250) {
			unitPrice = 1.20;
			remainingUnits = unitsUsed - 150;
			additionalCharge = (50 * 0.5) + (100 * 0.75) +( unitPrice * remainingUnits)* 0.2;
			totalBill = (50 * 0.5) +(100*0.75)+ (remainingUnits* unitPrice) + additionalCharge;
			cout << "the total bill" << totalBill << endl;
		}
		else  {
			unitPrice =1.50 ;
			remainingUnits = unitsUsed - 250;
			additionalCharge = (50 * 0.5) + (100 * 0.75) + (100 * 1.20) + unitPrice * remainingUnits * 0.2;
			totalBill = (50 * 0.5) + (100 * 0.75) +(100*1.20)+ (remainingUnits* unitPrice) + additionalCharge;
			cout << "the total bill" << totalBill << endl;
		}
		system("pause");
		return 0;
}
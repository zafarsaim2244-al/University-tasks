#include <iostream>
using namespace std;
int main() {
	int annualIncome ;
	int creditScore=700;
	float debtToIncomeRatio=35;
	int employmentYears= 2;
	cout << "enter annual income=" << endl;
	cin >> annualIncome;
	
		if (annualIncome >= 1500000) {
			cout << "enter the credit score=" << endl;
			cin >> creditScore;
			if (creditScore >= 700) {
				cout << "enter the debtTo income ratio (in percent)=" << endl;
				cin >> debtToIncomeRatio;
				if (debtToIncomeRatio<0.35*100) {
					cout << "give employment years=" << endl;
					cin >> employmentYears;
					if (employmentYears>=2) {
						cout << "your loan has been approved" << endl;
					}
					else {
						cout << "your employment years are less than requirement" << endl;

					}
				}
				else {
					cout << "soory your debtto income ratio is large" << endl; }
			}
			else {
				cout << "soory your credit score is low" << endl;
			}
}
		else {
			cout << "soory you annual income is small for that loan" << endl;
		}
	
		
	

	system("pause ");
	return 0;
}
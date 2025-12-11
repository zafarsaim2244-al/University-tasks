#include <iostream>
using namespace std;
int main() {
	bool hasPassport, internationalFlight;
	bool hasVisa, hasBoardingPass;
	cout << "do you have a passport(1 for yes/0 for no)" << endl;
	cin >> hasPassport;
	
	
	if (hasPassport == 1) {
		cout << "is it an international flight(1 for yes/0 for no" << endl;
		cin >> internationalFlight;
		if (internationalFlight == 1) {
			cout << "do you have visa(1 for yes/0 for no" << endl;
			cin >> hasVisa;
			if (hasVisa==1) {

				cout << "have you the boarding pass" << endl;
				cin >> hasBoardingPass;
				if (hasBoardingPass == 1) {
					cout << "you are allowed to take your  flight" << endl;
				}
				else {
					cout << "boarding pass issue" << endl;
				}
			}
			else {
				cout << "you have visaa issue" << endl;
			}
		}
		else {
			cout << "you have ticket issue" << endl;


		}
	}
	else{
		cout << "you have passport issue" << endl;
	}
	system("pause");
		return 0;


}
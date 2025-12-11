#include<iostream>
using namespace std;
int main() {
	float payLoad;
	float time;
	int batteryPercentage;
	cout << "payLoad =" << endl;
	cin >> payLoad;
	cout << "batteryPercentage=" << endl;
	cin >> batteryPercentage;
	if (payLoad > 5) {
		cout << "overweight_missionAberocated";

	} 
	else {
		time = (batteryPercentage / 15) - (payLoad * 0.3);
		cout << "time =" << time << endl;
	}
	system("pause");
	return 0;
	

}
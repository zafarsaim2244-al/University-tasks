#include<iostream>
using namespace std;
int main() {
	float waterLevel;
	float safeLevel;
	float releasedWater;
	int floodedArea;
	int gatesOpen = 0; 
	cout << "what is the waterlevel in the dam=" << endl;
	cin >> waterLevel;
	cout << "safeLevel="<< endl;
		cin >> safeLevel; 
	if (waterLevel <0||safeLevel<=0) {
		cout << "invalid input!please enter a valid input" << endl;
	}
	else if (waterLevel < 0.7*safeLevel) {
		cout << "water is under safe level no gate will open" << endl;
		gatesOpen = 0; 
	}
	else if ( waterLevel>=0.7*safeLevel &&waterLevel <= 0.9*safeLevel) {
		cout << "water is above safe level but no danger open the 2 gates " << endl;
		gatesOpen = 2;
	}
	else if ((waterLevel<=1*safeLevel)) {
		cout << "water level is going to dangerous level open the 4 gates" << endl;
		gatesOpen = 4;
	}
	else {
		cout << "alert!danger open all the gates" << endl;
		// flooded area calculation
		releasedWater = (waterLevel - safeLevel) * 1000;//released water in cusecs
		cout << "releasedWater (in cusecs)=" << releasedWater << endl;
		floodedArea = (releasedWater / 5000) * 2;//floodedArea is in kilometer squaremeter
		cout << "floodedarea(in kilometersquare)=" << floodedArea << endl;
	} 
	if (gatesOpen > 0){
		// flooded area calculation
		releasedWater = (waterLevel - safeLevel) * 1000;//released water in cusecs
		cout << "releasedWater (in cusecs)=" << releasedWater << endl;
		floodedArea = (releasedWater / 5000) * 2;//floodedArea is in kilometer squaremeter
		cout << "floodedarea(in kilometersquare)=" << floodedArea << endl;
	}
	
	system("pause");
	return 0;
}

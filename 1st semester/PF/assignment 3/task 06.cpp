#include <iostream>
using namespace std;
int main() {
	int infectedPerson;
	int healthyPerson;
	//infectedPerson = 0.6 * healthyPerson;
	bool isinfected=true;
	bool ishealthy=true;
	cout << "enter the number of healthy person" << endl;
	cin >> healthyPerson;
	cout << "enter the infected person" << endl;
	cin >> infectedPerson;
	int day = 0;
	while (ishealthy && isinfected) {
		day++;
		double newHealthy = 0.6 * infectedPerson;
		newHealthy = static_cast<int>(newHealthy);

		infectedPerson -= newHealthy;
		healthyPerson += newHealthy;
		int newInfected = 2 * infectedPerson;
		if (newInfected > healthyPerson) {
			newInfected = healthyPerson;
		}
		healthyPerson -= newInfected;
		infectedPerson += newInfected;
		cout << "the number of healthy person is " << healthyPerson << endl;
		cout << "the number of infected person is " << infectedPerson << endl;
		if (healthyPerson <= 0) {
			//ishealthy = false ;
			cout << "all the healthy person are infected  " << day << endl;
			ishealthy = false;
		}
		else if (infectedPerson <= 0) {
			//isinfected = false;
			cout << "all the infected person are healthy " << day<<"days" << endl;
			isinfected = false;
		}


		//double newHealthy = 0.6 * infectedPerson;
		//newHealthy = static_cast<int>(newHealthy);
		//infectedPerson -= newHealthy;
		//healthyPerson+=newHealthy;
		//int newInfected = infectedPerson + 2;
		//healthyPerson -= newInfected;
		//infectedPerson += newInfected;
		//cout << "the number of healthy person is " << healthyPerson << endl;
		//cout << "the number of infected person is " << infectedPerson << endl;


	}
	
	system("pause");
	return 0;
}
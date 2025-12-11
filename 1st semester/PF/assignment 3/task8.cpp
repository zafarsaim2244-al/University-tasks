#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main() {
	srand(static_cast<unsigned int>(time(0)));
	double fuel;  // fuel in liters already in the car
	cout << "enter the fueal in liters already present in the tank " << endl;
	cin >> fuel;
	double consumedFuelPerKm;
	std::cout<<"enter the fuel liters  consumed per km " << std::endl;
	cin >> consumedFuelPerKm;
	double capacity;
	std::cout << "enter the fuel tank capacity in liters " << std::endl;
	cin >> capacity;
	int count = 0;
	int distance = 0;
	int lastrefuel = 0;
	int reFuel=0;
	while (fuel >0 ) {
		fuel -= consumedFuelPerKm;
		distance++;
		lastrefuel++;
		if (fuel < 0) {
			fuel = 0;
		}
		cout << "the car has covered the distance" << distance << "km" << endl;
		cout << "the remaining fuel" << fuel << endl;
		if (lastrefuel >= 10 && fuel > 0) {
			int reFuel = rand() % 5 + 1;   //refuel after every 10 km
			cout << "refuel" << reFuel << endl;
			lastrefuel = 0;      // starts again


			if (fuel + reFuel > capacity) {
				reFuel = capacity - fuel;

			}


			fuel += reFuel;
			cout << "refueled" << reFuel << "after the 10 km" << endl;
			cout << "Fuel now: " << fuel << " liters.\n" << endl;
		}
		
		if (fuel <= 0) {
			cout << "the car is out of fuel" << endl;
			
		}
	}
	cout << "the total distance covered  by the car " << distance << "km" << endl;
	system("pause");
	return 0;
}
#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main()  { 
	// duummy patients
	srand(static_cast<unsigned int>(time(0)));
	const int size = 10;
	int id[size];
	string name[size];
	float temperature[size];
	int oxygen[size];
	int length;
	// first  randomly generate the patient id 
	for (int i = 0; i < size; i++) {
		id[i] = rand() % 500 + 100;
		cout << " id of patient " << i + 1 << "\t" << id[i] << endl;
	}cout << endl;

	// secondy print the patients name
	for (int i = 0; i < size; i++) {
		length = 3 + rand() % 10;// we want the length between 3-10
		string n = "";
		n += 'A' + rand() % 26;// first letter got printed
		for (int j = 1; j < length; j++) {
			n += 'a' + rand() % 26;
			
		}// here we print the remaining part 
		name[i] = n;
		cout << "patients with id" << i + 1 << name[i] << endl;
	}
	cout << endl;

	// now we have to find the temperature
	for (int i = 0; i < size; i++) {
		temperature[i] = 97.8 + rand() % 8;
		cout << "the patient \t " << i+1<<"temp:" << temperature[i] << endl;

	}
	// now we percentage of oxygen
	for (int i = 0; i <size; i++) {
		oxygen[i] = rand() % 15 + 86;
		cout << "the patients no \t"<<i+1<<" oxygen :" << oxygen[i] << endl;
	}

	// sort all the patients id in ascending order

	int key ;
	int index;
	for (int i = 0; i < size; i++) {
		key = id[i];
		index = i - 1;
		while ( id[index]>key && index>=0) {
			id[index + 1] = id[index];
			index--;
		}
		id[index + 1] = key;
	}
	// sorting array printint
	cout << "the sorted patients id is" << endl;
	for (int i = 0; i < size; i++) {
		cout << "the patients " << i + 1 << id[i] << endl;
	}
	// identify the critical patients
	cout << "\t critical patients \t" << endl;
	for (int i = 0; i < size; i++) {
		if (temperature[i] >100.4) {
			cout << "the patient no " << i + 1 << endl;
			cout << "the patient " << i + 1 << "with id " << id[i] << endl;
			cout << "the patient name is :" << name[i] << endl;
			cout << "the patient has temperature" << temperature[i] << endl;
			cout << "the patient has the oxygen level" << oxygen[i] << endl;
		}

		if (oxygen[i] < 94) {
			cout << "the patient no " << i + 1 << endl;
			cout << "the patient " << i + 1 << "with id " << id[i] << endl;
			cout << "the patient name is :" << name[i] << endl;
			cout << "the patient has temperature" << temperature[i] << endl;
			cout << "the patient has the oxygen level" << oxygen[i] << endl;
		}
	 }

	

	system("pause");
	return 0;
}
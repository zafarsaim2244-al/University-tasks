#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
void temperatureLogger(int record[], int days);
int  highestFind(int record[], int days);
int  lowestFind(int record[], int days);
int  average(int record[], int days);
void sortedArray(int record[], int days);
int main() {
	// temperature logger
	int record[30]  ;
	const int days = 30;
	temperatureLogger(record, days);
	cout<<"the highest temperature" << highestFind(record, days) << endl;
	cout << "the lowest temperature" << lowestFind(record, days) << endl;
	cout << "the average temperature " << average(record, days) << endl;
	sortedArray(record, days);

	







	system("pause");
	return 0;

}
void temperatureLogger(int record[], int days) {
	srand(static_cast<unsigned int>(time(0)));
	cout << "enter the number of days" << endl;
	cin >> days;

	for (int i = 0; i < days; i++) {
		record[i] = rand() % 30 + 11;


	}
}
int  highestFind(int record[],int days) {
	
		int highest = 0;
		for (int i = 0; i < days; i++) {
			if (record[i] > highest) {
				highest = record[i];
			}
		}
		return highest;
}
int  lowestFind(int record[], int days) {
	int lowest= 40;
	for (int i = 0; i < days; i++) {
		if (record[i]<lowest) {
			lowest = record[i];
		}
	}
	return lowest;
}
int  average(int record[], int days) {
	int average;
	int sum=0;
	for (int i = 0; i < days; i++) {
		sum += record[i];
		
	}
	average = sum / days;
	if (average > 30) {
		cout << "tooo HOTTTT!>>>" << endl;
	}
	else if (average > 15 && average < 30)
		cout << "moderattee" << endl;
	else {
		cout << "colllddd!" << endl;
	}
	return average;
}
void sortedArray(int record[], int days) {
	for (int i = 0; i < days; i++) {
		int key = record[i];
		int LOC = i - 1;
		while (LOC >= 0 && key < record[LOC]) {
			record[LOC + 1] = record[LOC];
			LOC--;
		}
		record[LOC + 1] = key;
	}
	cout << "the sorted ARRAY id here" << endl;
	for (int i = 0; i < days; i++) {
		cout << record[i] << " ";
	}
	cout << endl;
}
#include<iostream>
#include<iomanip>
using namespace std;
void inputAttendence(int attendance[][7]);
void calculateStudents(int attendance[][7], int students, int days);
void displayAttendence(int attendence[5][7]);
int main() {
	// weekly attendance of students
	const int days = 7;
	const int students = 5;
	int attendence[students][days];
	inputAttendence(attendence);
	calculateStudents(attendence, 5, 7);
	displayAttendence(attendence);












	system("pause");
	return 0;
}
void inputAttendence(int attendance[][7]) {
	int students;
	cout << "enter the number of students" << endl;
	cin >> students;
	int days;
	cout << "enter the number of days" << endl;
	cin >> days;
	for (int i = 0; i < students; i++) {
		for (int j = 0; j < days; j++) {
			cout << "enter you attendence for student   "<<i+1<<"    (1 for present and 0 for absent) for day "<<j+1 << endl;
			cin >> attendance[i][j];
		}
	}
}
void calculateStudents(int attendance[][7],int students,int days) {
	int eachAttendence;
	for (int i = 0; i < students; i++) {
		 eachAttendence = 0;// refresh for every student
		for (int j = 0; j < days; j++) {
			// display the attendence table
			
			if (attendance[i][j] == 1) {
				eachAttendence++;
			}
			else {
				continue;
			}
		}
		
		cout << eachAttendence << endl;
		if (eachAttendence >= 6) {
			cout << "excellent you have ATTEnded almost all classes" << endl;
		}
		else if (eachAttendence <= 5 && eachAttendence >= 3) {
			cout << "moderate attendence" << endl;
		}
		else if (eachAttendence < 3) {
			cout << "poor attendence" << endl;
		}
	}

}
void displayAttendence(int attendence[5][7]) {
	cout << "dispalying of the attendance of week" << endl;
	for (int i = 0; i < 5; i++) {
		for (int j = 0; j < 7; j++) {
			cout <<setw(5)<< attendence[i][j] << endl;
		}
		cout << endl;
	}
}

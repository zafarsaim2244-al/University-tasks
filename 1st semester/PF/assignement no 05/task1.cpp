#include<iostream>
#include<fstream>
using namespace std;

int recordFinding(const string& filename, string rollNo[], string name[], int marks[][5], int maxNumber);
void computingGrade(int marks[][5], int total[], char grades[], int num);
void reportMaking(const string& filename, string rollNo[], string name[], int total[], char grades[], int num);
int findRoll(const string rollNo[], int num, const string rolls);
void updation(const string& filename, string rollNo[], string name[], int num, int marks[][5]);

int main() {
    const int size = 300;
    string rollNo[size];
    string name[size];
    int marks[size][5];
    int total[size];
    char grades[size];

    int N = recordFinding("students.txt", rollNo, name, marks, size);

    computingGrade(marks, total, grades, N);
    reportMaking("report.txt", rollNo, name, total, grades, N);

   
    string rollToUpdate;
    cout << "Enter roll to update marks: ";
    cin >> rollToUpdate;

    int id = findRoll(rollNo, N, rollToUpdate);
    if (id != -1) {
        cout << "Enter your subject marks (5 subjects): ";
        for (int i = 0; i < 5; i++) {
            cin >> marks[id][i];   
        }
    }
    else {
        cout << "Invalid roll no!\n";
    }

    updation("studentsUpdated.txt", rollNo, name, N, marks);

    system("pause");
    return 0;
}

int recordFinding(const string& filename, string rollNo[], string name[], int marks[][5], int maxNumber) {
    ifstream readfile(filename);

    if (!readfile.is_open()) {
        cout << "File not found!\n";
        return 0;
    }

    int num;
    readfile >> num;

    for (int i = 0; i < num; i++) {
        readfile >> rollNo[i] >> name[i];
        for (int j = 0; j < 5; j++) {
            readfile >> marks[i][j];
        }
    }
    return num;
}

void computingGrade(int marks[][5], int total[], char grades[], int num) {
    for (int i = 0; i < num; i++) {
        int sum = 0;

        for (int j = 0; j < 5; j++) {
            sum += marks[i][j];
        }

        total[i] = sum;
        float avg = sum / 5.0;  

        // assign grade after total
        if (avg >= 85) grades[i] = 'A';
        else if (avg >= 75) grades[i] = 'B';
        else if (avg >= 70) grades[i] = 'C';
        else if (avg >= 55) grades[i] = 'D';
        else grades[i] = 'F';
    }
}

void reportMaking(const string& filename, string rollNo[], string name[], int total[], char grades[], int num) {
    ofstream writeFile(filename);

    float classavg = 0;
    int highest = -1;

    for (int i = 0; i < num; i++)
        if (total[i] > highest) highest = total[i];

    for (int i = 0; i < num; i++) {
        float average = total[i] / 5.0;

        writeFile << rollNo[i] << "  " << name[i] << "  "
            << "TOTAL: " << total[i] << "  "
            << "AVERAGE: " << average << "  "
            << "GRADE: " << grades[i] << endl;

        classavg += average;
    }

    writeFile << "\nClass Average: " << classavg / num << endl << endl;
    writeFile << "Top Scorer(s):\n";

    for (int i = 0; i < num; i++) {
        if (total[i] == highest) {
            writeFile << rollNo[i] << "  " << name[i]
                << "  Total: " << total[i] << endl;
        }
    }
}

int findRoll(const string rollNo[], int num, const string rolls) {
    for (int i = 0; i < num; i++) {
        if (rollNo[i] == rolls) return i;
    }
    return -1;
}

void updation(const string& filename, string rollNo[], string name[], int num, int marks[][5]) {
    ofstream fileWrite(filename);

    fileWrite << num << endl;

    for (int i = 0; i < num; i++) {
        fileWrite << rollNo[i] << " " << name[i] << " ";
        for (int j = 0; j < 5; j++) {
            fileWrite << marks[i][j] << " ";
        }
        fileWrite << endl;
    }
}

#include<iostream>
using namespace std;
int main() {
    int students;
    int courseNo;
    int courseScore; 
    int average;
    int totalScore=0;
    int classTotalScore = 0;
    int classAverage;
    cout << "enter the number of students" << endl;
    cin >> students;
    int rollNo;
    //  assign the students number value to rollNo
    rollNo = students;
   
    for (rollNo = 1; rollNo <= students; rollNo++) {
        totalScore = 0;//reset totalScore for each new student
        // we assume that each student might not have same course
        cout << "enter the number of courses" << endl;
        cin >> courseNo;
        
        for (int courseCounter = 1; courseCounter <= courseNo; courseCounter++) {
            cout << "enter your score" <<courseCounter<< endl;
            cin >> courseScore;
            totalScore += courseScore;
            
        }
        average = totalScore / courseNo;
        classTotalScore += average;
        cout << "the average score of student" << rollNo << "is " << average << endl;
    }
   
    classAverage = classTotalScore / students;
    cout << "the class average" << classAverage << endl;
    system("pause");
    return 0;
}
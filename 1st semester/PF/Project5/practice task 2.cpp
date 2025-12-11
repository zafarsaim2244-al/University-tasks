#include<iostream>
#include<conio.h>
using namespace std;
int main() {
	int num;
	int postiveCount = 0;
	int negativeCount = 0;
	char ch;

	cout << "enter an integer=" << endl;
	cin >> num;
	while(true){
		cout << "enter an integer=" << endl;
		cin >> num;
		


		if (num > 0) {
			postiveCount = postiveCount + 1;

}
		else if (num < 0) {
			negativeCount = negativeCount + 1;

		} 
		else {
			cout << " you are entering neither postive nor negative number" << endl;
		}
		cout << "enter an key or ESC to quit" << endl;
		
		ch = _getch();
		
	
		if (ch == 27)
			break;

		



	}  
	cout<<"total postive numbers are=" << postiveCount << endl;
	cout<< "total negative numbers are=" << negativeCount << endl;


	system("pause");
		return 0;
}
#include<iostream>
using namespace std;
int main()
{
	char choice;
	int price;
	cout << "Enter any Letter(P/B/S/T/F): ";
	cin >> choice;
	if (choice == 'P') {
		price = 1500;
		cout << "you Ordered Pizza Rs " << price;
	}
	else if (choice == 'B') {
		price = 450;
		cout << "you Ordered Burger Rs " << price;
	}
	else if (choice == 'T') {
		price = 650;
		cout << "you Ordered Tacos Rs " << price;
	}
	else if (choice == 'S') {
		price = 800;
		cout << "you Ordered Sandwitch Rs " << price;
	}
	else if (choice == 'F') {
		price = 350;
		cout << "you Ordered Fries Rs " << price;
	}
	system("pause");
	return 0;
}
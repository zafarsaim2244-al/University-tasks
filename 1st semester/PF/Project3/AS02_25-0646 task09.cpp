#include<iostream>
using namespace std;
int main() {
	float a, b, c;
	double discriminant, root1, root2, realPart, imagPart;
	cout << "enter a,b,c=" << endl;
	cin >> a >> b >> c;
	discriminant = b * b - (4 * a * c);
	cout << "discriminant=" << discriminant << endl;
	switch (static_cast<int>(discriminant > 0))
	{
	case 1:
		root1 = (-b + sqrt( discriminant)) / (2 * a);
		root2 = (-b - sqrt( discriminant)) / (2 * a);
		cout << "roots are real and different" << endl;
		cout << "root1=" << root1 << endl;
		cout << "root2=" << root2 << endl;
		break;
	case 0:
		switch (static_cast<int>(discriminant = 0)) {
		case 1:
			root1 = root2 = (-b + (0)) / 2 * a;
			cout << "roots are same and real" << endl;
			cout << "root1=root2 =" << root1 << endl;
			break;
		case 0:
			realPart = -b / (2 * a);
			imagPart =sqrt(discriminant * (-1)) / (2 * a);
			cout << "roots are complex and different" << endl;
			cout << "root1=" << realPart << "+" << imagPart << "i" << endl;

			cout << "root1=" << realPart << "-" << imagPart << "i" << endl;
			break;
		}
		break;
	}
	system("pause");
	return 0;
}
#include <iostream>
using namespace std;
int main() {
	int i;
	for (i = 1; i <= 8; i++) {
		if (i == 1 || i == 8) {
			cout << "###########" << endl;
		}
		else {
			cout << "#         #" << endl;
		}
	}
	system("pause");
	return 0;
}
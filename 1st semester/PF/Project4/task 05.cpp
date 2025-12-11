#include<iostream>

using namespace std;
int main()
{
	bool isHeads;
	srand(time(0));
	int toss;
	
	cout << "what is the toss(1/0)" << endl;//0 for heads and 1 for tails
		cin>>toss;
	if (toss == 0)
	{
		isHeads = true;
		cout << "HEADS";
	}
	else
	{
		isHeads = true;
		cout << "Tails";
	}



	system("pause");
	return 0;
}
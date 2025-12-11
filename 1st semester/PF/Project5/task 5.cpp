#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main() {
	int i = 0;
	bool isPlayerAlive = true;
	int totalAttacks = 0;
	int defenceRating = 50; //means any power less than 50 will cause no damage to the player health
	int  playerHealth = 500;
	srand(static_cast<unsigned>(time(0)));
	for (i = 1; i <= 12 && isPlayerAlive; i++) {
		int power = rand() % 100 + 1;// generating random power between 1 and 100
		totalAttacks++;
		cout << "Attack " << totalAttacks << " : Power = " << power;
		if (power > defenceRating) {
			playerHealth = playerHealth - power;
		}
		else
		{
			playerHealth = playerHealth;
			cout << "--no damage to player health" << endl;
		}

		if (playerHealth <= 0) {
			isPlayerAlive = false;
			cout << "--player is dead" << endl;

		}
		else {
			cout << "player is alive and health is " << playerHealth << endl;
		}
		cout << "the survived attack" << totalAttacks << "out of 12" << endl;

	}
	system("pause");
	return 0;
}

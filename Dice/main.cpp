#include <iostream>

using namespace std;

int main() {
	srand(time(NULL));
	int diceRoll = rand() % 6 + 1;
	int guess;
	cout << "Guess a number between 1 and 6: ";
	cin >> guess;
	if (guess == diceRoll)
	{
		cout << "Coorrect!" << endl;
	}
	else
	{
		cout << "Sorry, the correct number was " << diceRoll << "." << endl;
	}

	system("pause");

}

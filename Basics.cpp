// this is my code that im changing while watching the caleb curry 4 hour course(may be finished by the time u see this ill write finished if i am), 
// my notes will be in a seperate file / my documentation ( i was taking notes in google docs and in my notebook while watching)
#include <iostream>
#include <string>

void playGame()
{
	std::cout << "Playing game... \n";
}


int main() {
	std::cout << "do you want to play a game? (y/n): ";
	std::string input;
	std::cin >> input;

	if (tolower(input[0]) == 'y')
	{
		std::cout << "Great! Let's play a game!" << std::endl;
		bool BeatGameYet;
		std::cout << "have you beat the game yet?\n 1:yes\n 0:no\n";
		std::cin >> BeatGameYet;
		if (BeatGameYet)
		{
			std::cout << "you can play impossible mode\n";
			playGame();
		}
		else
		{

		std::cout << "select a difficulty level\n";
		std::cout << "0: easy\n";
		std::cout << "1: medium\n";
		std::cout << "2: hard\n";
		int difficulty;
		std::cin >> difficulty;

		switch (difficulty) {
		case 0: // easy
		case 1: // medium
		case 2: // hard
			playGame();
			break;
		default:
			std::cout << "bro what?\n";
			break;
		}
	}
	}
		else if (input == "n")
		{
			std::cout << "Maybe next time!" << std::endl;

		}
		return 0;
		system("pause");
	}

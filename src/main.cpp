#include <iostream>
#include <string>
#include <charconv>
#include <system_error>

void welcome();
int userChoice();

int main()
{
	int choice{};
	welcome();
	while( true )
	{
		choice = userChoice();
		if(choice == 0)
		{
			std::cout << "Have a good time!" << std::endl;
			break;
		}
		switch (choice)
		{
			case 1:
			std::cout << "you wanna encode!" << std::endl;
			break;
			case 2:	
			std::cout << "you wanna decode!" << std::endl;
			break;
			default:
			std::cout << "Wait... That wasn't even an option!";
		}
	}
}

void welcome()
{
	std::cout << "Welcome to the caesar cipher tool!" << std::endl;
	std::cout << "I can do the following things:" << std::endl;
	std::cout << "- encode a message with a given number of moved positions" << std::endl;
	std::cout << "- decode a message with a given number of moved positions" << std::endl;
	std::cout << "------" << std::endl;
}

int userChoice(){
	std::string choiceString{};
	int choice{-1};
	while( true )
	{
		std:: cout << "What do you want to do?" << std::endl;
		std::cout << "0 - quit" << std::endl;
		std::cout << "1 - encode message" << std::endl;
		std::cout << "2 - decode message\n" << std::endl;
		std::getline(std::cin, choiceString);
		auto [ptr, ec] = std::from_chars(choiceString.data(), choiceString.data()+choiceString.size(), choice);
		if( ec != std::errc() )
		{
			std::cout << "Sorry, that wasn't a valid input - please try again:\n" << std::endl;
		}else
		{
			break;
		}
	
	
	}
	return choice;
}

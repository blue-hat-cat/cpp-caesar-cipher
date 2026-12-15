#include <iostream>
#include <string>
#include <charconv>
#include <system_error>
#include "simpleMethod.hpp"

void welcome();
int userChoice();
void init(int variant);
void userChoose(int& choice, const std::string& message="");

int main()
{
	int choice{};
	welcome();
	while( true )
	{
		choice = userChoice();
		if( choice == 0 )
		{
			std::cout << "Have a good time!" << std::endl;
			break;
		}
		switch ( choice )
		{
			case 1:
			std::cout << "you wanna encode!" << std::endl;
			init( 1 );
			break;
			case 2:	
			std::cout << "you wanna decode!" << std::endl;
			init( 2 );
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
	userChoose(choice, "0 - quit\n1 - encode message\n2 - decode message\nWhat do you want to do?");
	return choice;
}

void init(int variant){
	std::string message;
	std::string choiceS;
	int key{};
	std::cout << "What is your message?" << std::endl;
	std::getline(std::cin, message);
	simpleMethod placeholder(message);
	userChoose(key, "What is your shift value?");
	if(variant == 1)
	{
		placeholder.encode(key);
	}else if(variant == 2){
		placeholder.decode(key);
	}
	std::cout << "Your message is:\n" << placeholder.getMessage() << std::endl;	
}

void userChoose(int& choice, const std::string& message)
{
	std::string choiceS;
	if(!message.empty()){
		std::cout << message << std::endl;
	}
	while(true){
		std::getline(std::cin, choiceS);
		auto [ptr, ec] = std::from_chars(choiceS.data(), choiceS.data()+choiceS.size(), choice);
		if( ec != std::errc() )
		{
			std::cout << "Sorry, that wasn't a valid input - please try again:" << std::endl;
		}else
		{
			break;
		}
	}	
}

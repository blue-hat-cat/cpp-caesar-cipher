#include <iostream>
#include <string>
#include <charconv>
#include <system_error>

void welcome();
int userChoice();
void init(int variant);
void encode(std::string& message, int key);
void decode(std::string& message, int key);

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
			init(1);
			break;
			case 2:	
			std::cout << "you wanna decode!" << std::endl;
			init(2);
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

void init(int variant){
	std::string message;
	std::string key_s;
	int key{};
	std::cout << "What is your message?" << std::endl;
	std::getline(std::cin, message);
	std::cout << "What is your key?" << std::endl;
	while(true){
		std::getline(std::cin, key_s);
		auto [ptr, ec] = std::from_chars(key_s.data(), key_s.data()+key_s.size(), key);
		if( ec != std::errc() )
		{
			std::cout << "Sorry, that wasn't a valid input - please try again:\n" << std::endl;
		}else
		{
			break;
		}
	}
	if(variant == 1)
	{
		encode(message, key);
	}else if(variant == 2){
		decode(message, key);
	}
	std::cout << "Your message is:\n" << message << std::endl;
	
}

void encode(std::string& message, int key){
	while(key > 0){
		for(int i = 0; i < message.length(); i++){
			if((message[i] >= 65 && message[i] < 90) || (message[i] >= 97 && message[i] < 122)) {
				message[i]++;
			}else if(message[i] == 90){
				message[i] = 65;
			}else if(message[i] == 122){
				message[i] = 97;
			}
		}
		key--; 
	}
}

void decode(std::string& message, int key){
	while(key > 0){
			for(int i = 0; i < message.length(); i++){
				if((message[i] > 65 && message[i] <= 90) || (message[i] > 97 && message[i] <= 122)) {
					message[i]--;
				}else if(message[i] == 65){
					message[i] = 90;
				}else if(message[i] == 97){
					message[i] = 122;
				}
			}
			key--; 
		}
}

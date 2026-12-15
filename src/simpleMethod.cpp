#include "simpleMethod.hpp"

simpleMethod::simpleMethod(std::string m)
{
	message = m;
}

void simpleMethod::encode(int key)
{
	while(key > 0){
		for(unsigned int i = 0; i < message.length(); i++){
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

void simpleMethod::decode(int key)
{
	while(key > 0){
			for(unsigned int i = 0; i < message.length(); i++){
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

std::string simpleMethod::getMessage()
{
	return message;
}

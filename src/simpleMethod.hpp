/*
Header for the simple method of encoding/decoding -
typed message and given shift value
*/

#pragma once
#include <string>
#include <iostream>

class simpleMethod
{
	public:
		simpleMethod(std::string m);
		void encode(int key);
		void decode(int key);
		std::string getMessage();
		
	private:
		std::string message;
};

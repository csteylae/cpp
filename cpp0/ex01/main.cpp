#include "inc/PhoneBook.hpp"
#include <iostream>
#include <stdlib.h>

int main()
{
	PhoneBook 	phoneBook(8);
	std::string	input;

	std::cout << "Welcome in the awesome PhoneBook" << std::endl;
	while (1)
	{
		std::cout << "Please type: ADD, SEARCH or EXIT" << std::endl;
		if (!std::getline(std::cin, input))
			return (0);
		if (input.compare("EXIT") == 0)
		{
			std::cout << "See you later" << std::endl;
			return (0);
		}
		else if (input.compare("ADD") == 0)
		{
			phoneBook.addContact();
		}
		else if (input.compare("SEARCH") == 0)
		{
			phoneBook.search();
		}
		system("clear");	
	}
	return (0);
}

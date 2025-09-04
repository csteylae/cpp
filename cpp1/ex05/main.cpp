#include "inc/Harl.hpp"
#include <string>
#include <iostream>

int main()
{
	std::string	level;
	Harl harl;

	while (1)
	{
		if (!std::getline(std::cin, level))
			return(0);
		harl.complain(level);
	}
}

#include "inc/Harl.hpp"
#include <string>

int main()
{
	std::string	level;
	Harl harl();

	while (1)
	{
		if (!getline(std::cin, level))
			exit(0);
		harl.complain(level);
	}
}

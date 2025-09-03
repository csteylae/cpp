#include "inc/Sed.hpp"
#include <iostream>

int	main(int argc, char **argv)
{
	if (argc != 4)
	{
		std::cerr << "Error. Wrong number argument" << std::endl;
		return (0);
	}
	Sed sed(argv[1], argv[2], argv[3]);
	if (!sed.ok)
		return (0);
	sed.replace();
	return (0);
}

#include <iostream>

int main(int argc, char **argv)
{
	std::string input;

	if (argc == 1)
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
	else
	{
		for (int n = 1; n < argc; n++)
		{
			input = argv[n];
			for (std::string::size_type i = 0; i < input.size(); i++)
				input[i] = std::toupper(static_cast<unsigned char>(input[i]));
			std::cout << input;
		}
	}
	std::cout << std::endl;
	return (0);
}

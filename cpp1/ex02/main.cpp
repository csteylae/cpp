#include <iostream>
#include <string>
#include <iomanip>

void	printMemoryAddress(std::string *str, std::string type)
{
	if (type == "strPTR")
		std::cout << "this pointer points to this address: " << std::setw(9) << str << std::endl; 
	else
		std::cout << "Memory address of " << type << ": " << std::setw(25) << str << std::endl; 
}

void	printValue(std::string str, std::string type)
{
	std::cout << "value of " << type << ": " << str << std::endl;
}

int main(void)
{
	std::string str = "HI THIS IS BRAIN";
	std::string *strPTR= &str;
	std::string &strREF = str;

	printMemoryAddress(&str, "str   ");
	printMemoryAddress(strPTR, "strPTR");
	printMemoryAddress(&strREF, "strRef");

	printValue(str, "str   ");
	printValue(*strPTR, "strPTR");
	printValue(strREF, "strREF");
	return (0);
}

#include "../inc/Sed.hpp"
#include <iostream>
#include <sstream>
#include <fstream>
#include <string>
 
Sed::Sed(const char *argv, const char *s1, const char *s2) : _s1(s1), _s2(s2)
{
	std::ostringstream	bufferStream;
	std::string 		outfile = (std::string)argv + ".replace";

	this->_in.open(argv);
	if (!this->_in)
	{
		std::cerr << "Error opening file" << std::endl;
		this->ok = false;
		return ;
	}
	this->ok = true;
	bufferStream << this->_in.rdbuf();
	this->_buffer = bufferStream.str();
	this->_in.close();
	this->_out.open(outfile.c_str());
}
 
void	Sed::replace(void)
{
	size_t		pos = 0;
	size_t		found = 0;
	std::string	newStr = "";

	if ((this->_s1.compare(this->_s2) == 0) || (this->_s1 == ""))
	{
		this->_out << this->_buffer;
		return ;
	}
	while (1)
	{
		found = this->_buffer.find(this->_s1, pos);
		if (found == std::string::npos)
		{
			newStr += this->_buffer.substr(pos, std::string::npos);
			break ;
		}
		newStr += this->_buffer.substr(pos, found - pos);
		newStr += this->_s2;
		pos = found + this->_s1.size();
	}
	this->_out << newStr;
	return ;
}

Sed::~Sed()
{
	return ;
}

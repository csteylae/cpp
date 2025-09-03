#include "../inc/Contact.hpp"
#include <iostream>

Contact::Contact()
{
	return ;
}

Contact::~Contact(void)
{
	return ;
}
void Contact::setInfo(std::string firstname,
	std::string lastname,
	std::string nickname,
	std::string phoneNb,
	std::string darkestSecret)
{

	this->_firstName = firstname;
	this->_lastName = lastname;
	this->_nickname = nickname;
	this->_phoneNb = phoneNb;
	this->_darkestSecret = darkestSecret;
	return ;
}

std::string	Contact::getNickName(void) const
{
	return (this->_nickname);
}

std::string	Contact::getFirstName(void) const
{
	return (this->_firstName);
}

std::string	Contact::getLastName(void) const
{
	return (this->_lastName);
}

std::string Contact::getPhoneNb(void) const
{
	return (this->_phoneNb);
}

std::string Contact::getSecret(void) const
{
	return (this->_darkestSecret);
}

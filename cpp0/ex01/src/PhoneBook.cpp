#include "../inc/PhoneBook.hpp"
#include "../inc/Contact.hpp"
#include <iostream>
#include <sstream>
#include <string>
#include <cstdlib>
#include <iomanip>

PhoneBook::PhoneBook(int size) : _maxSize(size)
{
	this->_size = 0;
	this->_isFull = false;
	return ;
}
 
PhoneBook::~PhoneBook()
{
	return ;
}

std::string PhoneBook::checkInput(void) const
{
	std::string inputUser;

	do
	{
		if (!std::getline(std::cin, inputUser))
			exit(0);
		if (inputUser.empty())
			std::cout << "Error. Field cannot be empty. Retry: " << std::endl;
	}
	while (inputUser.empty());
	return (inputUser);
}

void	PhoneBook::addContact(void)
{
	std::string firstname;
	std::string lastname;
	std::string nickname;
	std::string phoneNb;
	std::string darkestSecret;

	std::cout << std::endl << "Add a new contact. Please enter: " << std::endl;
	std::cout << "First name:" << std::endl;
	firstname = checkInput();
	std::cout << "Last name:" << std::endl;
	lastname = checkInput();
	std::cout << "Nickname:" << std::endl;
	nickname = checkInput();
	std::cout << "Phone number:" << std::endl;
	phoneNb = checkInput();
	std::cout << "Your darkest secret hihihi:" << std::endl;
	darkestSecret = checkInput();
	this->_contact[this->_size].setInfo(firstname, lastname, nickname, phoneNb, darkestSecret);
	this->_size++;
	std::cout << "Contact created !" << std::endl;
	if (this->_size >= _maxSize)
	{
		this->_isFull = true;
		this->_size = 0;
	}
}

void	PhoneBook::displayColumn(std::string name) const
{
	if (name.length() >= 10)
	{
		name.resize(9);
		name += ".";
	}
	std::cout << std::setw(10);
	std::cout << name;
	std::cout << "|";
}

void PhoneBook::displayContactInfo(int i) const
{
	std::ostringstream	convert;
	std::string			index;

	convert << i;
	index = convert.str();
	displayColumn(index);
	displayColumn(this->_contact[i].getFirstName());
	displayColumn(this->_contact[i].getLastName());
	displayColumn(this->_contact[i].getNickName());
}

void	PhoneBook::displaySavedContact(void) const
{
	int	size;

	size = this->_isFull ? _maxSize : this->_size;
	displayColumn("index");
	displayColumn("firstname");
	displayColumn("lastname");
	displayColumn("nickname");
	std::cout << std::endl;
	for (int i = 0; i < size; i++)
	{
		this->displayContactInfo(i);
		std::cout << std::endl;
	}
}

bool	PhoneBook::isValidInput(std::string inputUser) const
{
	if (inputUser.empty())
		return (false);
	for (unsigned int i = 0; i < inputUser.length(); i++)
	{
		if (!isdigit(inputUser[i]))
			return (false);
		if (i > 1)
			return (false);
	}
	return (true);
}

int	PhoneBook::askIndex(void) const
{
	int			index = 0;
	std::string	inputUser;
	
	while (1)
	{
		std::cout << "Enter index of the contact you want to search:" << std::endl;
		if (!std::getline(std::cin, inputUser))
			exit (0);
		if (!isValidInput(inputUser))
			std::cout << "Error. Wrong index" << std::endl;
		else
		{
			index = atoi(inputUser.c_str());
			if (index < 0 || index > 7)
				std::cout << "Error. Index out of range" << std::endl;
			else if (!this->_isFull && index >= this->_size)
				std::cout << "No contact for this index" << std::endl;
			else if (!this->_isFull && this->_size == 0)
				std::cout << "There is no contact in the phonebook" << std::endl;
			else
				break;
		}
	}
	return (index);
}

void	PhoneBook::printContact(Contact contact) const
{
	std::string	buff; //idk if i will keep it

	std::cout << "Firstname: " << contact.getFirstName() << std::endl;
	std::cout << "Lastname: " << contact.getLastName() << std::endl;
	std::cout << "Nickname: " << contact.getNickName() << std::endl;
	std::cout << "Phone number: " << contact.getPhoneNb() << std::endl;
	std::cout << "Darkest Secret: " << contact.getSecret() << std::endl;
	//idk if I add this part but if its allowed I will use system("clear") to make the thing clean but idk if its a good idea ?
	std::cout << "Press any key to return to the menu" << std::endl;
	if (!std::getline(std::cin, buff))
	{
		std::cout << "Goodbye" << std::endl;
		exit(0);
	}
	return;
}

void	PhoneBook::search(void) const
{
	std::string	inputUser;
	int			index;

	displaySavedContact();
	index = askIndex();
	printContact(this->_contact[index]);
}

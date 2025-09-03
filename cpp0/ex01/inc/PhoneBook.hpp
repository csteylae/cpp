#ifndef PHONEBOOK_H
#define PHONEBOOK_H
 
#include "Contact.hpp"
#include <string>

class PhoneBook
{
   public:
  		PhoneBook(int maxSize);
		~PhoneBook(void);
		void addContact(void); 
		void search(void) const;
   private:
		int			_size;
		Contact		_contact[8];
		bool		_isFull;
		int const	_maxSize;
		void		displaySavedContact(void) const;
		void		displayContactInfo(int i) const;
		void		printContact(Contact contact) const;
		int			askIndex() const;
		std::string	checkInput(void) const;
		void		displayColumn(std::string str) const;
		bool		isValidInput(std::string inputUser) const;
};
#endif


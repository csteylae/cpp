#ifndef CONTACT_H
#define CONTACT_H
 
#include <string>

class Contact
{
	public:
		Contact(void);
		~Contact(void);
		void setInfo(std::string firstname,
				std::string lastname,
				std::string nickname,
				std::string phoneNb,
				std::string darkestSecret);
		std::string getFirstName(void) const;
		std::string getLastName(void) const;
		std::string	getNickName(void) const;
		std::string	getPhoneNb(void) const;
		std::string	getSecret(void) const;
	private:
		std::string _firstName;
		std::string _lastName;
		std::string _nickname;
		std::string _phoneNb;
		std::string _darkestSecret;
};
#endif

#ifndef PHONEBOOK_HPP
 #define PHONEBOOK_HPP

 #include <string>
 #include <iostream>
 #include <iomanip>
 #include "Contact.hpp"

class PhoneBook
{
private:
	int		contacts_index;
	Contact	contacts[8];
public:
	PhoneBook();
	void			add();
	void			search();
};

#endif
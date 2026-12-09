#include "Contact.hpp"

Contact::Contact()
{
}

void	Contact::setFirstName(std::string& name)
{
	first_name = name;
}

void	Contact::setLastName(std::string& name)
{
	last_name = name;
}

void	Contact::setNickname(std::string& name)
{
	nickname = name;
}

void	Contact::setPhoneNumber(std::string& p_number)
{
	phone_number = p_number;
}

void	Contact::setSecret(std::string& secret)
{
	darkest_secret = secret;
}


std::string	Contact::getFirstName() const
{
	return first_name;
}

std::string	Contact::getLastName() const
{
	return last_name;
}

std::string	Contact::getNickname() const
{
	return nickname;
}

std::string	Contact::getPhoneNumber() const
{
	return phone_number;
}

std::string	Contact::getSecret() const
{
	return darkest_secret;
}
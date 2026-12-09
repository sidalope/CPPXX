#ifndef CONTACT_HPP
 #define CONTACT_HPP
 
 #include <string>

class Contact
{
private:
	std::string		first_name;
	std::string		last_name;
	std::string		nickname;
	std::string		phone_number;
	std::string		darkest_secret;
public:
	Contact();
	void	setFirstName(std::string& name);
	void	setLastName(std::string& name);
	void	setNickname(std::string& name);
	void	setPhoneNumber(std::string& p_number);
	void	setSecret(std::string& secret);
	std::string	getFirstName() const;
	std::string	getLastName() const;
	std::string	getNickname() const;
	std::string	getPhoneNumber() const;
	std::string	getSecret() const;
};

#endif

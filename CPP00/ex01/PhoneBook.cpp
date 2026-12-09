#include "PhoneBook.hpp"

PhoneBook::PhoneBook()
	:contacts_index (0)
{}

static bool	isBlank(const std::string str)
{
	return (str.find_first_not_of(" \t\r\v\f") == std::string::npos);
}

void PhoneBook::add()
{
	std::string first_name;
	std::string last_name;
	std::string nickname;
	std::string phone_number;
	std::string darkest_secret;

	std::cout << "~ Enter a new contact ~\n";
	while(isBlank(first_name))
	{
		std::cout << "First Name:	";
		if(!std::getline(std::cin, first_name))
			return ;
	}
	while(isBlank(last_name))
	{
		std::cout << "Last Name:	";
		if(!std::getline(std::cin, last_name))
			return ;
	}
	while(isBlank(nickname))
	{
		std::cout << "Nickname:	";
		if(!std::getline(std::cin, nickname))
			return ;
	}
	while(isBlank(phone_number))
	{
		std::cout << "Phone Number:	";
		if(!std::getline(std::cin, phone_number))
			return ;
	}
	while(isBlank(darkest_secret))
	{
		std::cout << "Darkest Secret:	";
		if(!std::getline(std::cin, darkest_secret))
			return ;
	}

	contacts[contacts_index].setFirstName(first_name);
	contacts[contacts_index].setLastName(last_name);
	contacts[contacts_index].setNickname(nickname);
	contacts[contacts_index].setPhoneNumber(phone_number);
	contacts[contacts_index].setSecret(darkest_secret);
	contacts_index = (contacts_index + 1) % 8;
}

static void	printColumn(std::string str)
{
	if (str.length() > 10)
		std::cout << str.substr(0, 9) + ".";
	else
		std::cout << std::right << std::setw(10) << str;
	std::cout << "|";
}

void	PhoneBook::search()
{
	std::string		search_idx 	= "";
	int				idx			= 0;
	
	if (contacts[0].getFirstName() == "")
	{
		std::cout << "\nThe phonebook is empty." << "\n\n";
		return ;
	}
	std::cout << "\n|Index     |First Name|Last Name |Nickname  |\n";
	for (int i = 0; i < 8; i++)
	{
		if(contacts[i].getFirstName() != "")
		{
			std::cout << "|" << std::setw(10) << i << "|";
			printColumn(contacts[i].getFirstName());
			printColumn(contacts[i].getLastName());
			printColumn(contacts[i].getNickname());
			std::cout << "\n";
		}
	}
	std::cout << "\n";

	while (true)
	{
		std::cout << "Index or 'x' to exit:	";
		if (!std::getline(std::cin, search_idx))
			break ;
		if (search_idx.length() == 1 && search_idx == "x")
			return ;
		if (search_idx.length() == 1
			&& search_idx[0] >= '0' && search_idx[0] <= '7'
			&& contacts[search_idx[0] - '0'].getFirstName() != "")
			break ;
		std::cout << "Try an index from the table above.\n";
	}

	idx = search_idx[0] - '0';
	std::cout << "First Name:	" << contacts[idx].getFirstName() << "\n"
				<< "Last Name:	" << contacts[idx].getLastName() << "\n"
				<< "Nickname:	" << contacts[idx].getNickname() << "\n"
				<< "Phone Number:	" << contacts[idx].getPhoneNumber() << "\n"
				<< "Darkest Secret:	" << contacts[idx].getSecret() << "\n\n";
}

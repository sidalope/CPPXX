#include "PhoneBook.hpp"

int	main()
{
	std::string	cmd;
	PhoneBook	phone_book;

	while (std::cin)
	{
		std::cout << "SEARCH, ADD, EXIT. Enter one:\n";
		if (!std::getline(std::cin, cmd))
			break ;
		if (cmd == "EXIT")
			break ;
		else if (cmd == "ADD")
			phone_book.add();
		else if (cmd == "SEARCH")
			phone_book.search();
		else
			std::cout << "Try again, please.\n";
	}

	return (0);
}
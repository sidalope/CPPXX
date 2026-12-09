#include <string>
#include <iostream>

int	main()
{
	std::string brain = "HI THIS IS BRAIN";

	std::string *stringPTR = &brain;
	std::string &stringREF = brain;

	std::cout << "Addr. of brain: " << &brain <<"\n";
	std::cout << "Addr. of brain (from pointer): " << stringPTR <<"\n";
	std::cout << "Addr. of brain reference var: " << &stringREF <<"\n\n";

	std::cout << "Value of brain: " << brain <<"\n";
	std::cout << "Value of brain pointer: " << *stringPTR <<"\n";
	std::cout << "Value of brain reference var: " << stringREF <<"\n";

	return (0);
}

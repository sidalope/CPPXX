#include <iostream>
#include <cctype>

int main(int argc, char *argv[])
{
	if (argc == 1)
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
	
	for (int i = 1; i < argc; i++)
	{
		for (int ii = 0; argv[i][ii]; ii++)
		{
			std::cout << (char) toupper(argv[i][ii]);
		}
	}
	std::cout << std::endl;
    return 0;
}

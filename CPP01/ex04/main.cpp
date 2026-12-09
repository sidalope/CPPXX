#include <iostream>
#include <fstream>
#include <string>

int	open_file(char *filename, std::ifstream &input_stream)
{
	input_stream.open(filename);
	if (!input_stream)
	{
		std::cerr << "Could not open " << filename << "\n";
		return (0);
	}
	return (1);
}

int	read_in(std::ifstream &in_stream, std::string &search_buffer, char *filename)
{
	while(true)
	{
		char	read_buffer[1000];

		in_stream.read(read_buffer, sizeof(read_buffer));
		int	chars_read = in_stream.gcount();
		if (chars_read == 0)
			break ;
		search_buffer.append(read_buffer, chars_read);
	}
	in_stream.close();
	if (in_stream.bad() || (in_stream.fail() && !in_stream.eof()))
	{
		std::cerr << "Could not read " << filename << "\n";
		return (0);
	}
	return (1);
}

void	replace(char *s1, char *s2, std::string &search_buffer)
{
	size_t	s1_len = std::string(s1).length();
	size_t	s2_len = std::string(s2).length();
	size_t	s1_idx = std::string::npos;
	s1_idx = search_buffer.find(s1);

	while(s1_idx != std::string::npos)
	{
		search_buffer.erase(s1_idx, s1_len);
		search_buffer.insert(s1_idx, s2);
		s1_idx = search_buffer.find(s1, s1_idx + s2_len);
	}
}

int	write_out(char *filename, std::string &search_buffer)
{
	std::ofstream		out_stream;
	const std::string	new_filename = std::string(filename) + ".replace";

	out_stream.open(new_filename.data());
	if (!out_stream)
	{
		std::cerr << "Could not create " << new_filename << "\n";
		return (0);
	}
	out_stream << search_buffer;
	out_stream.close();
	if (out_stream.fail())
	{
		std::cerr << "Could not write to " << new_filename << "\n";
		return (0);
	}
	return (1);
}

int	main(int argc, char	*argv[])
{
	if (argc != 4 || argv[1][0] == 0 || argv[2][0] == 0)
	{
		std::cerr << "Arguments required: filename string1 string2\nExiting."
			<< "\n";
		return (1);
	}
	std::ifstream	in_stream;
	if (!open_file(argv[1], in_stream))
		return (1);
	std::string		search_buffer;
	if (!read_in(in_stream, search_buffer, argv[1]))
		return (1);
	replace(argv[2], argv[3], search_buffer);
	if (!write_out(argv[1], search_buffer))
		return (1);
	return (0);
}

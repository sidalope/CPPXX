NAME		= phonebook
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98
SRCS		= main.cpp PhoneBook.cpp Contact.cpp
HDRS		= PhoneBook.hpp Contact.hpp
OBJS		= $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	c++ $(CXXFLAGS) $(OBJS) -o $(NAME)

%.o: %.cpp $(HDRS)
	c++ $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

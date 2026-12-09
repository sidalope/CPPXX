NAME		= tourney
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98
SRCS		= main.cpp HumanA.cpp HumanB.cpp Weapon.cpp
HDRS		= HumanA.hpp HumanB.hpp Weapon.hpp
OBJS		= $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	c++ $(CXXFLAGS) $(OBJS) -o $(NAME)

%.o: %.cpp $(HDRS)
	c++ $(CXXFLAGS) -c $< -o $@

test: $(NAME)
	valgrind ./tourney > valgrind_out.txt
	valgrind ./tourney > valgrind_out.txt 2>&1

clean:
	rm -f $(OBJS)
	rm -f valgrind_out.txt

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re test

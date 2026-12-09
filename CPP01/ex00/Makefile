NAME		= zombie
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98
SRCS		= main.cpp Zombie.cpp randomChump.cpp newZombie.cpp
HDRS		= Zombie.hpp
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

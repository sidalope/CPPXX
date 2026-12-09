NAME     = megaphone
CPPFLAGS = -Wall -Wextra -Werror -std=c++98
SRCS     = megaphone.cpp
OBJS     = $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): megaphone.o
	c++ $(CPPFLAGS) megaphone.o -o $(NAME)

%.o: %.cpp
	c++ $(CPPFLAGS) -c $< -o $@

test: $(NAME)
	./$(NAME) "shhhhh... I think the students are asleep..."
	./$(NAME) Damnit " ! " "Sorry students, I thought this thing was off."
	./$(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all run clean fclean re

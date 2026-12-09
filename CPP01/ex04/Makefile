NAME		= sifl
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98
SRCS		= main.cpp
OBJS		= $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	c++ $(CXXFLAGS) $(OBJS) -o $(NAME)

%.o: %.cpp $(HDRS)
	c++ $(CXXFLAGS) -c $< -o $@

test: $(NAME)
	valgrind ./$(NAME) normal_file.txt Mulligan Bisi 
	valgrind ./$(NAME) empty.txt hey ho
	valgrind ./$(NAME) s1_start.txt —Are XXXXXX
	valgrind ./$(NAME) s1_end.txt muskperfumed. XXXXXX
	valgrind ./$(NAME) many_matches.txt aa aaa
	valgrind ./$(NAME) delete.txt "-Are" ""
	valgrind ./$(NAME) no_file.txt this that
	valgrind ./$(NAME) im_a_dir	this that

clean:
	rm -f $(OBJS)
	rm *.replace
	rm valgrind.out.txt

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

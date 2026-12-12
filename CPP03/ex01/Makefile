NAME		:= claptrap
CXX			:= c++
CXXFLAGS	:= -Wall -Wextra -Werror -std=c++98
DEPFLAGS	= -MT $@ -MMD -MP -MF $(DEP_DIR)/$*.d

OBJ_DIR		:= .obj
DEP_DIR		:= .deps

SRCS		:= main.cpp ClapTrap.cpp ScavTrap.cpp

OBJS		:= $(addprefix $(OBJ_DIR)/, $(SRCS:.cpp=.o))
DEPS		:= $(SRCS:%.cpp=$(DEP_DIR)/%.d)

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

$(OBJ_DIR)/%.o: %.cpp | $(OBJ_DIR) $(DEP_DIR)
	$(CXX) $(DEPFLAGS) $(CXXFLAGS) -c $< -o $@

$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)

$(DEP_DIR):
	mkdir -p $(DEP_DIR)

$(DEPS):

include $(DEPS)

clean:
	rm -rf $(OBJ_DIR)
	rm -rf $(DEP_DIR)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

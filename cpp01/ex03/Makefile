#Compiler
CPP = c++

#FLAGS
FLAGS = -Wall -Wextra -Werror -std=c++98

#SRCS
SRCS = main.cpp Weapon.cpp HumanA.cpp HumanB.cpp

#OBJS
OBJ = $(SRCS:.cpp=.o)

RM = rm -f

#EXECUTABLE
NAME = main

all: $(NAME)

$(NAME): $(OBJ)
	$(CPP) $(FLAGS) -o $(NAME) $(OBJ)

%.o: %.cpp
	$(CPP) $(FLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re

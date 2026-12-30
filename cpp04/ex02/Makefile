#Compiler
CPP = c++

#FLAGS
FLAGS = -Wall -Wextra -Werror -std=c++98

#SRCS
SRCS = main.cpp Cat.cpp Dog.cpp Animal.cpp WrongAnimal.cpp WrongCat.cpp Brain.cpp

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
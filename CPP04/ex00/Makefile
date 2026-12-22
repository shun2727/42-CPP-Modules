CFLAGS = -Wall -Wextra -Werror -std=c++98
CC = c++ 

NAME =  polymorphism
SRC = Animal.cpp Cat.cpp Dog.cpp main.cpp WrongAnimal.cpp WrongCat.cpp
OBJ = $(SRC:.cpp=.o)

$(NAME) : $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $@

#how do we create the objects (by compiling with -c)
#create the .o by having it's .cpp counterpart
%.o: %.cpp
	$(CC) $(CFLAGS) -c $< -o $@

all : $(NAME)

fclean: clean
	rm -f $(NAME)

clean:
	rm -f $(OBJ)

re: fclean all

.PHONY : re all clean fclean


CFLAGS = -Wall -Wextra -Werror -std=c++98
CC = c++ 

NAME = Intern
SRC = Bureaucrat.cpp main.cpp AForm.cpp \
	ShrubberyCreationForm.cpp RobotomyRequestForm.cpp \
	PresidentialPardonForm.cpp Intern.cpp
OBJ = $(SRC:.cpp=.o)

$(NAME) : $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $@

%.o: %.cpp $(HDR)
	$(CC) $(CFLAGS) -c $< -o $@

all : $(NAME)

fclean: clean
	rm -f $(NAME)

clean:
	rm -f $(OBJ)

re: fclean all

.PHONY : re all clean fclean


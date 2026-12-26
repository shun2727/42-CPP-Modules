CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
CPPFLAGS = -I./AMateria -I./ICharacter -I./IMaterialSource

NAME = interface
SRC = main.cpp \
	AMateria/AMateria.cpp \
	AMateria/Ice.cpp \
	AMateria/Cure.cpp \
	ICharacter/Character.cpp \
	IMaterialSource/MateriaSource.cpp
OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CXX) $(CXXFLAGS) $(OBJ) -o $@

#how do we create the objects (by compiling with -c)
#create the .o by having it's .cpp counterpart
%.o: %.cpp
	$(CXX) $(CPPFLAGS) $(CXXFLAGS) -c $< -o $@
	
clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

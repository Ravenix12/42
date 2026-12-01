NAME = arraaayyyy
CC = c++
FLAGS = -Wall -Wextra -Werror -std=c++98
INC = Whatever.hpp
SRC = main.cpp
OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(FLAGS) $(OBJ) -o $(NAME)

%.o: %.cpp $(INC)
	$(CC) $(FLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

it: re 
	$(MAKE) clean

.PHONY: all clean fclean re it
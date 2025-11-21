CC = c++

FLAGS = -Wall -Werror -Wextra -std=c++98

NAME = program

SRC = ./Account.cpp ./tests.cpp

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

%.o : %.cpp Account.hpp
	$(CC) $(FLAGS) -c $< -o $@

$(NAME): $(OBJ)
	$(CC) $(FLAGS) $(OBJ) -o $(NAME)

clean:
	rm -f $(OBJ)

fclean: clean 
	rm -f $(NAME)

re: fclean all


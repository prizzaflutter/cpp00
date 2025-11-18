CC = c++

FLAGS = -Wall -Werror -Wextra -std=c++98

NAME = program

SRC = ./Contact.cpp ./main.cpp ./PhoneBook.cpp

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

%.o: %.cpp Contact.hpp PhoneBook.hpp
	$(CC) $(FLAGS) -c $< -o $@

$(NAME): $(OBJ)
	$(CC) $(FLAGS) $(OBJ) -o $(NAME)

clean: 
	rm -f $(OBJ)

fclean: clean
	rm -r $(NAME)

re : clean all
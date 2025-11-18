#include <iostream>

int main (int argc, char **argv){
    if (argc == 1){
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
    }
    argc--;
    int i = 1;
    while (argc > 0){
        for (int j = 0; argv[i][j] != '\0';j++){
            std::cout << (char)std::toupper(argv[i][j]);
        }
        i++;
        argc--;
    }
    std::cout << std::endl;
}
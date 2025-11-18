#include "PhoneBook.hpp"


int main (){
    PhoneBook phoneBook;
    std::string cmd;
    bool is_running = true;

    while(is_running){
        std::cout << "Entre command (ADD, SEARCH, EXIT) :";
        std::cout << std::boolalpha;
        std::getline(std::cin, cmd);
        if (std::cin.eof()){
            is_running = false;
            std::cout << std::endl << "ERROR : something wrong!!!"  << std::endl;
        }
        if (cmd == "ADD"){
           is_running = phoneBook.AddContact();
        }else if (cmd == "SEARCH"){
            is_running = phoneBook.SearchContact();
        }else if (cmd == "EXIT"){
            is_running = phoneBook.Exit();
        }
    }
   return 0; 
}


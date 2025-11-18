#include "PhoneBook.hpp"

PhoneBook::PhoneBook(){
    contacts_num = 0;
    index = 0;
}

std::string setInput(const std::string& prompt, const std::string error_message){
    std::string input;
    while(true){
        std::cout << prompt;
        std::getline(std::cin, input);
        if (std::cin.eof())
        throw std::runtime_error("EOF");
        if (input.empty()){
            std::cout << error_message << std::endl;
            continue;
        }
        bool is_printable = true;
        for (size_t i = 0; i < input.length(); i++){
            if (!std::isprint(input[i])){
                is_printable = false;
                break;
            }
        }
        if (!is_printable){
            std::cout << "ERROR: input contains no printable characters" << std::endl;
            continue;
        }
        return input;   
    }
}

std::string format_string(std::string input){
    int input_len = input.size();
    if (input_len == 10)
        return input;
    if (input_len - 10 < 0 ){
        int len = 10 - input_len;
        std::string sp = "";
        for (int i = 0; i < len; i++){
            sp += " ";
        }
        return sp + input;
    }else {
        return input.substr(0, 9) + ".";
    }
}

bool PhoneBook::AddContact(){
   try{
        Contact contact;
        contact.setFirstName(setInput("Enter First name: ", "First name Can't Be Empty "));
        contact.setLastName(setInput("Enter Last name: ", "Last name Can't Be Empty "));
        contact.setNickName(setInput("Enter Nick name: ", "NIck name Can't Be Empty "));
        contact.setPhoneNumber(setInput("Enter Phone Number: ", "Phone Number name Can't Be Empty "));
        contact.setDarkestSecret(setInput("Entre Darkest Secret: ", "Darkest Secret Can't Be Empty "));
        contacts[index] = contact;
        if (contacts_num < 8)
            contacts_num++;
        index = (index + 1) % 8;
        std::cout << "Contact Added Successfuly!"<< std::endl;
        return true;
   }catch(std::runtime_error& e){
            std::cout << std::endl;
            std::cout << "Contact addition cancelled." << std::endl;
            return false;
   }
}


bool PhoneBook::SearchContact(){
     if (contacts_num == 0){
        std::cout << "phone book is empty (Try to add contact)!!!"<< std::endl;
        return true;
    }
    std::cout << "|     index|first name| last name|  nickname|" << std::endl;
    for (int i = 0; i < contacts_num; i++){
        std::cout<< "|         "<<i<< "|";
        std::cout<< format_string(contacts[i].getFirstName()) <<"|";
        std::cout<< format_string(contacts[i].getLastName()) << "|";
        std::cout<< format_string(contacts[i].getNickName()) << "|"<< std::endl;
    }
    while(true){
        std::string index;
        int number;
        char a;
        std::cout<< "Enter contact index: ";
        std::getline(std::cin, index);
        if (std::cin.eof()){
            std::cout << std::endl << "ERROR : search cancelled" << std::endl;
            return false;
        }
        std::stringstream ss(index);
        ss >> number;
        // std::cout << std::boolalpha ;
        // std::cout << ss.fail() << std::endl;
        if (ss.fail() || ss >> a || number < 0 || number >= contacts_num){
             std::cout<< "Invalid Index!" << std::endl;
            break;
        }
        contacts[number].displayContainer();
        break;
    }
    return true;
}

bool PhoneBook::Exit(){
    return false;
}

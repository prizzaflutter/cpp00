#include "Contact.hpp"

void Contact::setFirstName(const std::string& f_name){
    first_name = f_name;
}
const std::string Contact::getFirstName()const{
    return first_name;
}
void Contact::setLastName(const std::string& l_name){
    last_name = l_name;
}
const std::string Contact::getLastName()const{
    return last_name;
}
void Contact::setNickName(const std::string& n_name){
    nick_name = n_name;
}
const std::string Contact::getNickName()const{
    return nick_name;
}
void Contact::setPhoneNumber(const std::string& p_number){
    phone_number = p_number;
}
const std::string Contact::getPhoneNumber()const{
    return phone_number;
}
void Contact::setDarkestSecret(const std::string& d_secret){
    darkest_secret = d_secret;
}
const std::string Contact::getDarkestSecret()const{
    return darkest_secret;
}

void Contact::displayContainer(){
    std::cout <<first_name << std::endl;
    std::cout <<last_name << std::endl;
    std::cout <<nick_name << std::endl;
    std::cout <<phone_number << std::endl;
    std::cout <<darkest_secret << std::endl;
}
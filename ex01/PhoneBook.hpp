#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"
#include <iomanip>
#include <sstream>

class PhoneBook{
    private:
        Contact contacts[8];
        int contacts_num;
        int  index;
    public:
       PhoneBook();
       bool AddContact();
       bool SearchContact();
       bool Exit();
};
 
#endif
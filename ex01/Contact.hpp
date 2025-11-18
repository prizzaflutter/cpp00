#ifndef CONTACT_HPP
#define CONTACT_HPP

#include "iostream"

class Contact {
    private: 
        std::string first_name;
        std::string last_name;
        std::string nick_name;
        std::string  phone_number;
        std::string darkest_secret;
    public:
        void setFirstName(const std::string& f_name);
        const std::string getFirstName()const;
        void setLastName(const std::string& l_name);
        const std::string getLastName()const;
        void setNickName(const std::string& n_name);
        const std::string getNickName()const;
        void setPhoneNumber(const std::string& p_number);
        const std::string  getPhoneNumber()const;
        void setDarkestSecret(const std::string& d_secret);
        const std::string getDarkestSecret()const;
        void displayContainer();
    };

#endif
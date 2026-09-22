#include <iostream>
#include <string>
#include <iomanip>

class Contact
{
private:
    std::string _firstname;
    std::string _lastname;
    std::string _nickname;
    std::string _phone_number;
    std::string _darkest_secret;
public:
    void    setFirstName(std::string name);
    std::string getFirstName();
    void    setLastName(std::string name);
    std::string getLastName();
    void    setNickName(std::string name);
    std::string getNickName();
    void    setPhoneNumber(std::string name);
    std::string getPhoneNumber();
    void    setDarkestSecret(std::string name);
    std::string getDarkestSecret();
};
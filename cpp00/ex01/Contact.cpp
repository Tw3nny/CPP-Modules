#include "Contact.hpp"
#include "PhoneBook.hpp"

void Contact::setFirstName(std:: string name)
{
    _firstname = name;
}

std::string Contact::getFirstName()
{
    return _firstname;
}

void Contact::setLastName(std:: string name)
{
    _lastname = name;
}

std::string Contact::getLastName()
{
    return _lastname;
}

void Contact::setNickName(std:: string nickname)
{
    _nickname = nickname;
}

std::string Contact::getNickName()
{
    return _nickname;
}

void Contact::setPhoneNumber(std:: string number)
{
    _phone_number = number;
}

std::string Contact::getPhoneNumber()
{
    return _phone_number;
}

void Contact::setDarkestSecret(std:: string secret)
{
    _darkest_secret = secret;
}

std::string Contact::getDarkestSecret()
{
    return _darkest_secret;
}
#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : type("Unknown")
{
    std::cout << "WrongAnimal Default constructor called" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &src)
{
    *this = src;
    std::cout << "WrongAnimal Copy constructor called" << std::endl;
}

WrongAnimal & WrongAnimal::operator=(const WrongAnimal &rhs)
{
    if (this != &rhs)
        type = rhs.type;
    std::cout << "WrongAnimal Copy assignment operator called" << std::endl;
    return *this;
}

WrongAnimal::~WrongAnimal()
{
    std::cout << "WrongAnimal Destructor called" << std::endl;
}

void WrongAnimal::makeSound() const
{
    std::cout << "wessshhhhh" << std::endl;
}

std::string WrongAnimal::getType() const
{
    return type;
}

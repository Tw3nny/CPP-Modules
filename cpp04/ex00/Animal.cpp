#include "Animal.hpp"

Animal::Animal() : type("Unknown")
{
    std::cout << "Animal Default constructor called" << std::endl;
}

Animal::Animal(const Animal &src)
{
    *this = src;
    std::cout << "Animal Copy constructor called" << std::endl;
}

Animal & Animal::operator=(const Animal &rhs)
{
    if (this != &rhs)
        type = rhs.type;
    std::cout << "Animal Copy assignment operator called" << std::endl;
    return *this;
}

Animal::~Animal()
{
    std::cout << "Animal Destructor called" << std::endl;
}

void Animal::makeSound() const
{
    std::cout << "bulubulubulu" << std::endl;
}

std::string Animal::getType() const
{
    return type;
}

#include "Dog.hpp"

Dog::Dog()
{
    type = "Dog";
    std::cout << "Dog Default constructor called" << std::endl;
}

Dog::Dog(const Dog &src) : Animal(src)
{
    std::cout << "Dog Copy constructor called" << std::endl;
}

Dog & Dog::operator=(const Dog &rhs)
{
    Animal::operator=(rhs);
    std::cout << "Dog Copy assignment operator called" << std::endl;
    return *this;
}

Dog::~Dog()
{
    std::cout << "Dog Destructor called" << std::endl;
}

void Dog::makeSound() const
{
    std::cout << "wouf" << std::endl;
}
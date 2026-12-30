#include "Dog.hpp"

Dog::Dog() : brain(new Brain())
{
    type = "Dog";
    std::cout << "Dog Default constructor called" << std::endl;
}

Dog::Dog(const Dog &src) : Animal(src), brain(new Brain(*src.brain))
{
    std::cout << "Dog Copy constructor called" << std::endl;
}

Dog & Dog::operator=(const Dog &rhs)
{
    if (this != &rhs)
    {
        Animal::operator=(rhs);
        *this->brain = *rhs.brain;
    }
    std::cout << "Dog Copy assignment operator called" << std::endl;
    return *this;
}

Dog::~Dog()
{
    std::cout << "Dog Destructor called" << std::endl;
    delete brain;
}

void Dog::makeSound() const
{
    std::cout << "wouf" << std::endl;
}

std::string Dog::getIdeas(int i) const
{
    return brain->getIdeas(i);
}


void Dog::setIdeas(std::string idea, int i)
{
    brain->setIdeas(idea, i);
}
#include "Cat.hpp"

Cat::Cat() : brain(new Brain())
{
    type = "Cat";
    std::cout << "Cat Default constructor called" << std::endl;
}

Cat::Cat(const Cat &src) : Animal(src), brain(new Brain(*src.brain))
{
    std::cout << "Cat Copy constructor called" << std::endl;
}

Cat & Cat::operator=(const Cat &rhs)
{
    if (this != &rhs)
    {
        Animal::operator=(rhs);
        *this->brain = *rhs.brain;
    }
    std::cout << "Cat Copy assignment operator called" << std::endl;
    return *this;
}

Cat::~Cat()
{
    std::cout << "Cat Destructor called" << std::endl;
    delete brain;
}

void Cat::makeSound() const
{
    std::cout << "meeeeooowww" << std::endl;
}

std::string Cat::getIdeas(int i) const
{
    return brain->getIdeas(i);
}


void Cat::setIdeas(std::string idea, int i)
{
    brain->setIdeas(idea, i);
}
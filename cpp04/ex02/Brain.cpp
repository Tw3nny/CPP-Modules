#include "Brain.hpp"

Brain::Brain()
{
    std::cout << "Brain Default constructor called" << std::endl;
}

Brain::Brain(const Brain &src)
{
    *this = src;
    std::cout << "Brain Copy constructor called" << std::endl;
}

Brain & Brain::operator=(const Brain &rhs)
{
    if (this != &rhs)
    {
        for(int i = 0; i <= 99; i++)
            this->ideas[i] = rhs.ideas[i];
    }
    std::cout << "Brain assignment operator called" << std::endl;
    return *this;
}

Brain::~Brain()
{
    std::cout << "Brain Destructor called" << std::endl;
}

std::string Brain::getIdeas(int i) const
{
    if (i >= 0 && i <= 99)
        return this->ideas[i];
    else
        return ("i not in array range");
}


void Brain::setIdeas(std::string idea, int i)
{
    if (i >= 0 && i <= 99)
        ideas[i] = idea;
    else
    {
        std::cout << "i not in array range" << std::endl;
        return ;
    }
}
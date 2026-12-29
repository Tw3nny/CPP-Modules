#ifndef CAT_HPP
#define CAT_HPP

#include "Animal.hpp"
#include "Brain.hpp"

class Cat : public Animal
{
private:
    Brain* brain;
public:
    Cat();
    Cat(const Cat &src);
    Cat &operator=(const Cat &rhs);
    virtual ~Cat();
    virtual void makeSound() const;
    std::string getIdeas(int i) const;
    void setIdeas(std::string idea, int i);
};

#endif
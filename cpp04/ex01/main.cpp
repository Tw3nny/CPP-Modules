#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main()
{
    Animal* tab[4];
    for (int i = 0; i <= 1; i++)
        tab[i] = new Dog();
    for (int i = 2; i <= 3; i++)
        tab[i] = new Cat();
    for (int i = 0; i <= 3; i++)
        tab[i]->makeSound();
    for (int i = 0; i <= 3; i++)
        delete tab[i];
    return 0;
}
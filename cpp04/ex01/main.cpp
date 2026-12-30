#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main()
{

    Dog a;
    a.setIdeas( "manger", 0 );
    Dog b( a );
    Dog d;
    d = a;
    a.setIdeas( "dormir", 0 );

    std::cout << "a : " << a.getIdeas( 0 ) << std::endl;
    std::cout << "b : " << b.getIdeas( 0 ) << std::endl;
    std::cout << "d : " << d.getIdeas( 0 ) << std::endl;

    /* Animal* tab[4];
    for (int i = 0; i <= 1; i++)
        tab[i] = new Dog();
    for (int i = 2; i <= 3; i++)
        tab[i] = new Cat();
    for (int i = 0; i <= 3; i++)
        tab[i]->makeSound();
    for (int i = 0; i <= 3; i++)
        delete tab[i]; */
    return 0;
}
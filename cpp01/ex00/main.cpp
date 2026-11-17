#include "Zombie.hpp"

int main()
{
    randomChump("Alex");
    Zombie* z = newZombie("Bob");
    z->announce();
    delete z;
    return 0;
}

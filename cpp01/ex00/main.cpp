#include "Zombie.hpp"

int main()
{
    randomChump("Alex");
    Zombie* z = newZombie("Bob");
    z->annonce();
    delete z;
    return 0;
}

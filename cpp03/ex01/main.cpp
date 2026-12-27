#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main()
{
    ScavTrap scav( "Serena" );
    scav.attack( "Tom" );
    scav.takeDamage( 30 );
    scav.beRepaired( 10 );
    scav.guardGate();
    ScavTrap copie( scav );
    copie.takeDamage( 200 );
    copie.attack( "Tom" );
    scav.attack( "Tom" );
    return 0;
}
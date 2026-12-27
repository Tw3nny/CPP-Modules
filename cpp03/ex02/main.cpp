#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main()
{
   /* FragTrap frag( "Rex" );
    frag.attack( "Tom" );
    frag.takeDamage( 30 );
    frag.beRepaired( 10 );
    frag.highFivesGuys(); */

    /* FragTrap frag( "Rex" );
    frag.takeDamage( 40 );
    FragTrap copie( frag );
    FragTrap defaut;
    defaut = frag;
    copie.takeDamage( 200 );
    copie.attack( "Tom" );
    defaut.takeDamage( 200 ); */

    ClapTrap clap( "Clap" );
    ScavTrap scav( "Scav" );
    FragTrap frag( "Frag" );
    clap.attack( "Tom" );
    scav.attack( "Tom" );
    frag.attack( "Tom" );
    return 0;
}
#include "FragTrap.hpp"

FragTrap::FragTrap()
{
    _hit_pts = 100;
    _energy_pts = 100;
    _attack_dmg = 30;
	std::cout << "FragTrap " << _name << " Default constructor called" << std::endl;
}

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
    _hit_pts = 100;
    _energy_pts = 100;
    _attack_dmg = 30;
    std::cout << "FragTrap " << _name << " constructor called" << std::endl;
}

FragTrap::FragTrap(const FragTrap &src) : ClapTrap(src)
{
    std::cout << "FragTrap " << _name << " Copy constructor called" << std::endl;
}

FragTrap & FragTrap::operator=(const FragTrap &rhs)
{
    ClapTrap::operator=(rhs);
    std::cout << "FragTrap " << _name << " Copy assignment operator called" << std::endl;
	return *this;
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap " << _name << " Destructor called" << std::endl;
}

void FragTrap::highFivesGuys(void)
{
    std::cout << "FragTrap " << _name << " Can we do a highfive ? :D" << std::endl;
}
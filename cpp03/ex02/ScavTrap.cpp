#include "ScavTrap.hpp"

ScavTrap::ScavTrap()
{
    _hit_pts = 100;
    _energy_pts = 50;
    _attack_dmg = 20;
	std::cout << "ScavTrap " << _name << " Default constructor called" << std::endl;
}

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
    _hit_pts = 100;
    _energy_pts = 50;
    _attack_dmg = 20;
    std::cout << "ScavTrap " << _name << " constructor called" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap &src) : ClapTrap(src)
{
    std::cout << "ScavTrap " << _name << " Copy constructor called" << std::endl;
}

ScavTrap & ScavTrap::operator=(const ScavTrap &rhs)
{
    ClapTrap::operator=(rhs);
    std::cout << "ScavTrap " << _name << " Copy assignment operator called" << std::endl;
	return *this;
}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap " << _name << " Destructor called" << std::endl;
}

void ScavTrap::attack(const std::string& target)
{
    if (_energy_pts == 0)
    {
        std::cout << "ScavTrap " << _name << " dont have enough energy to attack" << std::endl;
        return ;
    }
    if (_hit_pts == 0)
    {
        std::cout << "ScavTrap " << _name << " already dead" << std::endl;
        return ;
    }
    std::cout << "ScavTrap " << _name << " attack " << target << " causing " << _attack_dmg << " points of damage" << std::endl;
     _energy_pts--;
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap " << _name << " is now in Gate keeper mode" << std::endl;
}
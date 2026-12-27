#include "ClapTrap.hpp"


ClapTrap::ClapTrap() : _name("Unknown"), _hit_pts(10), _energy_pts(10), _attack_dmg(0)
{
	std::cout << "ClapTrap " << _name << " Default constructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string name) : _name(name), _hit_pts(10), _energy_pts(10), _attack_dmg(0)
{
    std::cout << "ClapTrap " << _name << " constructor called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &src)
{
	*this = src;
    std::cout << "ClapTrap " << _name << " Copy constructor called" << std::endl;
}

ClapTrap & ClapTrap::operator=(const ClapTrap &rhs)
{
	if (this != &rhs)
    {
        _name = rhs._name;
        _hit_pts = rhs._hit_pts;
        _energy_pts = rhs._energy_pts;
        _attack_dmg = rhs._attack_dmg; 
    }
    std::cout << "ClapTrap " << _name << " Copy assignment operator called" << std::endl;
	return *this;
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap " << _name << " Destructor called" << std::endl;
}

void ClapTrap::attack(const std::string& target)
{
    if (_energy_pts == 0)
    {
        std::cout << "ClapTrap " << _name << " dont have enough energy to attack" << std::endl;
        return ;
    }
    if (_hit_pts == 0)
    {
        std::cout << "ClapTrap " << _name << " already dead" << std::endl;
        return ;
    }
    std::cout << "ClapTrap " << _name << " attack " << target << " causing " << _attack_dmg << " points of damage" << std::endl;
     _energy_pts--;
}

void ClapTrap::takeDamage(unsigned int amount)
{
    if (_hit_pts == 0)
    {
        std::cout << "ClapTrap " << _name << " already dead" << std::endl;
        return ;
    }
    if (_hit_pts < amount)
        amount = _hit_pts;
    std::cout << "ClapTrap " << _name << " took " << amount << " damages" << std::endl;
    _hit_pts -= amount;
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if (_energy_pts == 0)
    {
        std::cout << "ClapTrap " << _name << " dont have enough energy to repair" << std::endl;
        return ;
    }
    if (_hit_pts == 0)
    {
        std::cout << "ClapTrap " << _name << " already dead" << std::endl;
        return ;
    }
    std::cout << "ClapTrap " << _name << " regain " << amount << " hit points" << std::endl;
    _hit_pts += amount;
    _energy_pts--;
}
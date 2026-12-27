#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP

#include <string>
#include <iostream>

class   ClapTrap
{
protected:
    std::string _name;
    unsigned int _hit_pts;
    unsigned int _energy_pts;
    unsigned int _attack_dmg;
public:
    ClapTrap();
    ClapTrap(const ClapTrap &src);
	ClapTrap &operator=(const ClapTrap &rhs);
    ~ClapTrap();
    ClapTrap(std::string name);
    void attack(const std::string& target);
    void takeDamage(unsigned int amount);
    void beRepaired(unsigned int amount);
    
};


#endif
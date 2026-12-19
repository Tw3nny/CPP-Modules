#include "Fixed.hpp"

// Constructors

Fixed::Fixed() : _value(0)
{
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed &src)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = src;
}

Fixed & Fixed::operator=(const Fixed &rhs)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &rhs)
		_value = rhs.getRawBits();
	return *this;
}

Fixed::Fixed(int const n) : _value(n * 256)
{
	std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed(float const f) : _value(roundf(f * 256))
{
	std::cout << "Float contructor called" << std::endl;
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

// Functions

void Fixed::setRawBits(int const raw)
{
	_value = raw;
}

int Fixed::getRawBits(void) const
{
	return _value;
}

std::ostream &operator<<( std::ostream &out, Fixed const &fixed )
{
	out << fixed.toFloat();
	return out;
}

float Fixed::toFloat(void) const
{
	return (float)_value / (1 << _fracBits);
}

int Fixed::toInt(void) const
{
	return _value / (1 << _fracBits);
}
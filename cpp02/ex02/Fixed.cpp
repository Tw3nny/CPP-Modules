#include "Fixed.hpp"

// Constructors

Fixed::Fixed() : _value(0)
{
}

Fixed::Fixed(const Fixed &src)
{
	*this = src;
}

Fixed & Fixed::operator=(const Fixed &rhs)
{
	if (this != &rhs)
		_value = rhs.getRawBits();
	return *this;
}

Fixed::Fixed(int const n) : _value(n * 256)
{
}

Fixed::Fixed(float const f) : _value(roundf(f * 256))
{
}

Fixed::~Fixed()
{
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

// operators

bool Fixed::operator>(Fixed const &rhs) const
{
	return _value > rhs.getRawBits();
}

bool Fixed::operator<(Fixed const &rhs) const
{
	return _value < rhs.getRawBits();
}

bool Fixed::operator>=(Fixed const &rhs) const
{
	return _value >= rhs.getRawBits();
}

bool Fixed::operator<(Fixed const &rhs) const
{
	return _value <= rhs.getRawBits();
}

bool Fixed::operator==(Fixed const &rhs) const
{
	return _value == rhs.getRawBits();
}

bool Fixed::operator!=(Fixed const &rhs) const
{
	return _value != rhs.getRawBits();
}

Fixed Fixed::operator+(Fixed const &rhs) const
{
	Fixed result;
	result.setRawBits(_value + rhs.getRawBits());
	return result;
}

Fixed Fixed::operator-(Fixed const &rhs) const
{
	Fixed result;
	result.setRawBits(_value - rhs.getRawBits());
	return result;
}

Fixed Fixed::operator*(Fixed const &rhs) const
{
	Fixed result;
	long temp = (long)_value * rhs.getRawBits();
	result.setRawBits(temp / (1 << _fracBits));
	return result;
}

Fixed Fixed::operator/(Fixed const &rhs) const
{
	Fixed result;
	long temp = ((long)_value * (1 << _fracBits)) / rhs.getRawBits();
	result.setRawBits(temp);
	return result;
}
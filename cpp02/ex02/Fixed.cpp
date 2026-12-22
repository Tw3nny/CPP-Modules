#include "Fixed.hpp"

/* ========================= */
/*       constructors        */
/* ========================= */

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

/* ========================= */
/*          functions        */
/* ========================= */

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

/* ========================= */
/*         operators         */
/* ========================= */

bool Fixed::operator>(Fixed const &rhs) const
{
	return _value > rhs.getRawBits();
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

Fixed & Fixed::operator++(void) // pre incrementation
{
	_value = _value + 1;
	return *this;
}

/* ========================= */
/*       incrementation      */
/* ========================= */

Fixed Fixed::operator++(int) // post incrementation
{
	Fixed temp(*this);
	_value = _value + 1;
	return temp;
}

Fixed & Fixed::operator--(void)
{
	_value = _value - 1;
	return *this;
}

Fixed Fixed::operator--(int)
{
	Fixed temp(*this);
	_value = _value - 1;
	return temp;
}

/* ========================= */
/*          min/max          */
/* ========================= */

Fixed & Fixed::min(Fixed &a, Fixed &b)
{
	if (a < b)
		return a;
	return b;
}

Fixed const & Fixed::min(Fixed const &a, Fixed const &b)
{
	if (a < b)
		return a;
	return b;
}

Fixed & Fixed::max(Fixed &a, Fixed &b)
{
	if (a > b)
		return a;
	return b;
}

Fixed const & Fixed::max(Fixed const &a, Fixed const &b)
{
	if (a > b)
		return a;
	return b;
}
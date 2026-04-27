#include "Fixed.hpp"

std::ostream& operator<<(std::ostream& out, const Fixed& f)
{
    out << f.toFloat();
    return (out);
}

Fixed& Fixed::operator=(const Fixed& f)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &f)
        this->value = f.getRawBits();
    return (*this);
}

bool Fixed::operator>(const Fixed& f) const
{
    return this->value > f.value;
}

bool Fixed::operator>=(const Fixed& f) const
{
    return this->value >= f.value;
}

bool Fixed::operator<(const Fixed& f) const
{
    return this->value < f.value;
}

bool Fixed::operator<=(const Fixed &f) const
{
    return this->value <= f.value;
}

bool Fixed::operator==(const Fixed& f) const
{
    return this->value == f.value;
}

bool Fixed::operator!=(const Fixed& f) const
{
    return this->value != f.value;
}

Fixed Fixed::operator+(const Fixed& f) const
{
    return Fixed(this->toFloat() + f.toFloat());
}

Fixed Fixed::operator-(const Fixed& f) const
{
    return Fixed(this->toFloat() - f.toFloat());
}

Fixed Fixed::operator*(const Fixed& f) const
{
    return Fixed(this->toFloat() * f.toFloat());
}

Fixed Fixed::operator/(const Fixed& f) const
{
    return Fixed(this->toFloat() / f.toFloat());
}

Fixed& Fixed::operator++(void)
{
    this->value++;
    return (*this);
}

Fixed Fixed::operator++(int)
{
    Fixed tmp(*this);
    this->value++;
    return (tmp);
}

Fixed& Fixed::operator--(void)
{
    this->value--;
    return (*this);
}

Fixed Fixed::operator--(int)
{
    Fixed tmp(*this);
    this->value--;
    return (tmp);
}

Fixed& Fixed::min(Fixed& a, Fixed& b) {
    return (a < b) ? a : b;
}

const Fixed& Fixed::min(const Fixed& a, const Fixed& b) {
    return (a < b) ? a : b;
}

Fixed& Fixed::max(Fixed& a, Fixed& b) {
    return (a > b) ? a : b;
}

const Fixed& Fixed::max(const Fixed& a, const Fixed& b) {
    return (a > b) ? a : b;
}

Fixed::~Fixed()
{
    std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(void)
{
    std::cout << "Default constructor called" << std::endl;
    value = 0;
}

Fixed::Fixed(const int n)
{
    std::cout << "Int constructor called" << std::endl;
    value = n << fractionalBit;
}

Fixed::Fixed(const float f)
{
    std::cout << "Float constructor called" << std::endl;
    value = roundf(f * (1 << fractionalBit));
}

float Fixed::toFloat(void) const {
    return (float)value / (1 << fractionalBit);
}

int Fixed::toInt(void) const {
    return value >> fractionalBit;
}

Fixed::Fixed(const Fixed& f)
{
    std::cout << "Copy constructor called" << std::endl;
    *this = f;
}

int Fixed::getRawBits(void) const
{
    std::cout << "getRawBits member function called" << std::endl;
    return (value);
}

void Fixed::setRawBits(int const raw)
{
    std::cout << "setRawBits member function called" << std::endl;
    value = raw;
}
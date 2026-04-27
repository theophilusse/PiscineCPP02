#include "Fixed.hpp"

Fixed& Fixed::operator=(const Fixed& f)
{
    if (this != &f)
        this->value = f.getRawBits();
    return (*this);
}

bool Fixed::operator>(const Fixed& f) const { return this->value > f.value; }
bool Fixed::operator>=(const Fixed& f) const { return this->value >= f.value; }
bool Fixed::operator<(const Fixed& f) const { return this->value < f.value; }
bool Fixed::operator<=(const Fixed& f) const { return this->value <= f.value; }
bool Fixed::operator==(const Fixed& f) const { return this->value == f.value; }
bool Fixed::operator!=(const Fixed& f) const { return this->value != f.value; }

Fixed Fixed::operator+(const Fixed& f) const { return Fixed(this->toFloat() + f.toFloat()); }
Fixed Fixed::operator-(const Fixed& f) const { return Fixed(this->toFloat() - f.toFloat()); }
Fixed Fixed::operator*(const Fixed& f) const { return Fixed(this->toFloat() * f.toFloat()); }
Fixed Fixed::operator/(const Fixed& f) const { return Fixed(this->toFloat() / f.toFloat()); }

Fixed& Fixed::operator++(void) { this->value++; return (*this); }
Fixed Fixed::operator++(int) { Fixed tmp(*this); this->value++; return (tmp); }
Fixed& Fixed::operator--(void) { this->value--; return (*this); }
Fixed Fixed::operator--(int) { Fixed tmp(*this); this->value--; return (tmp); }

Fixed& Fixed::min(Fixed& a, Fixed& b) { return (a < b) ? a : b; }
const Fixed& Fixed::min(const Fixed& a, const Fixed& b) { return (a < b) ? a : b; }
Fixed& Fixed::max(Fixed& a, Fixed& b) { return (a > b) ? a : b; }
const Fixed& Fixed::max(const Fixed& a, const Fixed& b) { return (a > b) ? a : b; }

Fixed::~Fixed() {}
Fixed::Fixed(void) : value(0) {}
Fixed::Fixed(const int n) : value(n << fractionalBit) {}
Fixed::Fixed(const float f) : value(roundf(f * (1 << fractionalBit))) {}
Fixed::Fixed(const Fixed& f) : value(0) { *this = f; }

float Fixed::toFloat(void) const { return (float)value / (1 << fractionalBit); }
int Fixed::toInt(void) const { return value >> fractionalBit; }

int Fixed::getRawBits(void) const { return (value); }
void Fixed::setRawBits(int const raw) { value = raw; }

std::ostream& operator<<(std::ostream& out, const Fixed& f) {
    out << f.toFloat();
    return (out);
}
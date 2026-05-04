#include "Overcoat.h"
#include <cstring>
#include <iostream>

const unsigned short MAXSTR = 31;

// --------------------
// helper
// --------------------
void Overcoat::show() const {
    std::cout << "Type: " << (type ? type : "Empty") << " Price: " << price << std::endl;
}

void Overcoat::copyFrom(const char* src) {

    delete[] type;
    type = nullptr;

    if (!src)
        return;

    size_t len = strlen(src);

    size_t sizeToAlloc = (len >= MAXSTR) ? MAXSTR : len + 1;

    type = new char[sizeToAlloc];

    if (len >= MAXSTR) {
        std::cout << "Warning: string truncated\n";
    }

    strncpy_s(type, sizeToAlloc, src, sizeToAlloc - 1);
    type[sizeToAlloc - 1] = '\0';
}

// --------------------
// constructors
// --------------------
Overcoat::Overcoat() : type(nullptr), price(0) {}

Overcoat::Overcoat(const char* t, unsigned short p)
    : type(nullptr), price(p)
{
    copyFrom(t);
}

// --------------------
// copy constructor
// --------------------
Overcoat::Overcoat(const Overcoat& other)
    : type(nullptr), price(other.price)
{
    copyFrom(other.type);
}

// --------------------
// destructor
// --------------------
Overcoat::~Overcoat() {
    delete[] type;
}

// --------------------
// operator =
// --------------------
Overcoat& Overcoat::operator=(const Overcoat& other) {

    if (this == &other)
        return *this;

    price = other.price;
    copyFrom(other.type);

    return *this;
}

// --------------------
// operator == 
// --------------------
bool Overcoat::operator==(const Overcoat& other) const {

    if (!type && !other.type)
        return true;

    if (!type || !other.type)
        return false;

    return strcmp(type, other.type) == 0;
}

// --------------------
// operator > 
// --------------------
bool Overcoat::operator>(const Overcoat& other) const {

    if (!type || !other.type)
        return false;

    if (strcmp(type, other.type) != 0)
        return false;

    return price > other.price;
}
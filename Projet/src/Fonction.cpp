#include "Fonction.h"

Fonction::Fonction()
{
    //ctor
}

Fonction::~Fonction()
{
    //dtor
}

Fonction::Fonction(const Fonction& other)
{
    //copy ctor
}

Fonction& Fonction::operator=(const Fonction& rhs)
{
    if (this == &rhs) return *this; // handle self assignment
    //assignment operator
    return *this;
}

bool Fonction::Iscst(){
    return false;
}

bool Fonction::Ispoly(){
    return false;
}

double Fonction::get_c() const{
    return 0;
}

std::vector<double> Fonction::get_v() const{
    std::vector<double> m;
    m.push_back(0);
    return m;
}

Fonction* Fonction::simplification() {
    return this;
}


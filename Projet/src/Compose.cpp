#include "Compose.h"

Compose::Compose(Fonction * a,Fonction * b) : grr(a) , drr(b) {}



Compose::Compose(const Compose& other)
{
    //copy ctor
}

Compose&Compose::operator=(const   Compose& rhs)
{
    if (this == &rhs) return *this; // handle self assignment
    //assignment operator
    return *this;
}

void Compose::affiche() const
{
    std::cout<<"(";
    grr->affiche();
    std::cout<<")";
    std::cout<<"o";
    std::cout<<"(";
    drr->affiche();
    std::cout<<")";
}

Fonction* Compose::derivee()
{
    return new Produit(new Compose(grr->derivee(),drr),drr->derivee());
}

double Compose::evalue(double x)
{
    return (grr->evalue(drr->evalue(x)));
}

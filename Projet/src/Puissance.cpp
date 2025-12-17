#include "Puissance.h"

Puissance::Puissance(Fonction * a,double b) : grrr(a) , k(b) {}



Puissance::Puissance(const Puissance& other)
{
    //copy ctor
}

Puissance&Puissance::operator=(const Puissance& rhs)
{
    if (this == &rhs) return *this; // handle self assignment
    //assignment operator
    return *this;
}

void Puissance::affiche() const
{
    std::cout<<"(";
    grrr->affiche();
    std::cout<<")";
    std::cout<<"^";
    std::cout<<"(";
    std::cout<<k;
    std::cout<<")";
}

Fonction* Puissance::derivee()
{
    return new Produit(new Produit(new Constante(k),new Puissance(grrr,k-1)),grrr->derivee());
}

double Puissance::evalue(double x)
{
    return pow(grrr->evalue(x),k);
}

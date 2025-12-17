#include "Produit.h"

Produit::Produit(Fonction * a,Fonction * b) : g(a) , d(b) {}



Produit::Produit(const Produit& other)
{
    //copy ctor
}

Produit& Produit::operator=(const Produit& rhs)
{
    if (this == &rhs) return *this; // handle self assignment
    //assignment operator
    return *this;
}

void Produit::affiche() const
{
    std::cout<<"(";
    g->affiche();
    std::cout<<")";
    std::cout<<"*";
    std::cout<<"(";
    d->affiche();
    std::cout<<")";
}

Fonction* Produit::derivee()
{
    return new Somme(new Produit(g->derivee(),d),new Produit(g,d->derivee()));
}

double Produit::evalue(double x)
{
    return (g->evalue(x))*(d->evalue(x));
}

Fonction* Produit::simplification()
{
    if (g->Iscst()==true && d->Iscst()==true)
    {
       Fonction* A=new Constante(g->get_c()*d->get_c());
       return A;
    }
    else if (g->Ispoly()==true && d->Ispoly()==true)
    {
        std::vector<double>u=g->get_v();
        std::vector<double>v=d->get_v();
        if(size(u) >= size(v))
        {
            for(int i=0;i<size(v);i++)
            {
                u[i]=u[i]*v[i];
            }
            Fonction*C=new Polynome(u);
            return C;
        }
        else
        {
            for(int i=0;i<size(u);i++)
            {
                v[i]=v[i]*u[i];
            }
            Fonction*B=new Polynome(v);
            return B;
        }
    }
    return this;
}






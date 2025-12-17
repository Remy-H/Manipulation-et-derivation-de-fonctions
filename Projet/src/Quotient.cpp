#include "Quotient.h"

Quotient::Quotient(Fonction * a,Fonction * b) : ga(a) , dr(b) {}



Quotient::Quotient(const Quotient& other)
{
    //copy ctor
}

Quotient&Quotient::operator=(const   Quotient& rhs)
{
    if (this == &rhs) return *this; // handle self assignment
    //assignment operator
    return *this;
}

void Quotient::affiche() const
{
    std::cout<<"(";
    ga->affiche();
    std::cout<<")";
    std::cout<<"/";
    std::cout<<"(";
    dr->affiche();
    std::cout<<")";
}

Fonction* Quotient::derivee()
{
    Fonction * F = new Produit(ga,dr->derivee());
    Fonction * Q = new Produit(ga->derivee(),dr);
    Fonction * P = new Difference(Q,F);
    return new Quotient(P,new Produit(dr,dr));
}

double Quotient::evalue(double x)
{
    return (ga->evalue(x))*(dr->evalue(x));
}


Fonction* Quotient::simplification()
{
    if (ga->Iscst()==true && dr->Iscst()==true)
    {
       Fonction* A=new Constante(ga->get_c()/dr->get_c());
       return A;
    }
    else if (ga->Ispoly()==true && dr->Ispoly()==true)
    {
        std::vector<double>u=ga->get_v();
        std::vector<double>v=dr->get_v();
        std::vector<double>coef;
        if(size(u) >= size(v))
        {
            for(int i=0;i<size(v);i++)
            {
                u[i]=u[i]/v[i];
            }
            Fonction*C=new Polynome(u);
            return C;
        }
        else
        {
            for(int i=0;i<size(u);i++)
            {
                v[i]=v[i]/u[i];
            }
            Fonction*B=new Polynome(v);
            return B;
        }
    }
    return this;
}



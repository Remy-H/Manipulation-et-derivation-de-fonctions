#include "Somme.h"

Somme::Somme(Fonction* A, Fonction* B) : gauche{A}, droite{B} {}


void Somme::affiche() const
{
        gauche->affiche();
        std::cout<<"+";
        droite->affiche();
}

Fonction* Somme::derivee()
{
    return new Somme (gauche->derivee(),droite->derivee());
}

double Somme::evalue(double x)
{
    return gauche->evalue(x)+droite->evalue(x);
}

Fonction* Somme::simplification()
{
    if (gauche->Iscst()==true && droite->Iscst()==true)
    {
       Fonction* A=new Constante(gauche->get_c()+droite->get_c());
       return A;
    }
    else if (gauche->Ispoly()==true && droite->Ispoly()==true)
    {
        std::vector<double>u=gauche->get_v();
        std::vector<double>v=droite->get_v();
        std::vector<double>coef;
        if(size(u) >= size(v))
        {
            for(int i=0;i<size(v);i++)
            {
                u[i]=u[i]+v[i];
            }
            Fonction*C=new Polynome(u);
            return C;
        }
        else
        {
            for(int i=0;i<size(u);i++)
            {
                v[i]=v[i]+u[i];
            }
            Fonction*B=new Polynome(v);
            return B;
        }
    }
    return this;
}

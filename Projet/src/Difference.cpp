#include "Difference.h"

Difference::Difference(Fonction* A, Fonction* B) : gau{A}, droi{B} {}


void Difference::affiche() const
{
    gau->affiche();
    std::cout<<"-";
    droi->affiche();
}

Fonction* Difference::derivee()
{
    return new Difference(gau->derivee(),droi->derivee());
}

double Difference::evalue(double x)
{
    return gau->evalue(x)-droi->evalue(x);
}

Fonction* Difference::simplification()
{
    if (gau->Iscst()==true && droi->Iscst()==true)
    {
       Fonction* A=new Constante(gau->get_c()-droi->get_c());
       return A;
    }
    else if (gau->Ispoly()==true && droi->Ispoly()==true)
    {
        std::vector<double>u=gau->get_v();
        std::vector<double>v=droi->get_v();
        std::vector<double>coef;
        if(size(u) >= size(v))
        {
            for(int i=0;i<size(v);i++)
            {
                u[i]=u[i]-v[i];
            }
            Fonction*C=new Polynome(u);
            return C;
        }
        else
        {
            for(int i=0;i<size(u);i++)
            {
                v[i]=v[i]-u[i];
            }
            Fonction*B=new Polynome(v);
            return B;
        }
    }
    return this;
}

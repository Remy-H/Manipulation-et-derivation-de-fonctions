#include "Cfonction.h"


CFonction::CFonction(std::string n) : nom{n}
{
    if (n=="sin")
    {
        cfonction_=sin;
    }
    else if (n=="cos")
    {
        cfonction_=cos;
    }
    else if (n=="tan")
    {
        cfonction_=tan;
    }
    else if (n=="exp")
    {
        cfonction_=exp;
    }
    else if (n=="log")
    {
        cfonction_=log;
    }
    else
    {
        std::cerr<<"La fonction donnee n'est pas prise en charge par ce programme."<<std::endl;
    }
}

void CFonction::affiche() const
{
    std::cout<<nom;
}

Fonction* CFonction::derivee()
{
Fonction* cf_;

    if (nom=="sin")
    {
        cf_= new CFonction ("cos");
    }
    else if (nom=="cos")
    {
        cf_= new Produit(new Constante (-1),new CFonction ("sin"));
    }
    else if (nom=="tan")
    {
        cf_=new Somme(new Constante (1),new Puissance(new CFonction ("cos"), 2));
    }
    else if (nom=="exp")
    {
        cf_= new CFonction ("exp");
    }
    else if (nom=="log")
    {
        cf_= new Quotient(new Constante (1),new Polynome (std::vector<double> {0,1}));
    }
    else
    {
        std::cerr<<"La fonction donnee n'est pas prise en charge par ce programme."<<std::endl;
    }

return cf_;
}


double CFonction::evalue(double x)
{
    return cfonction_(x);
}

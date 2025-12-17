#ifndef SOMME_H
#define SOMME_H
#include "Fonction.h"
#include "Constante.h"
#include "Polynome.h"
#include <iostream>
#include <string>



class Somme : public Fonction
{
    public:
        Fonction* simplification();
        virtual void affiche() const override;
        virtual Fonction* derivee() override;
        virtual double evalue(double x) override;
        Somme() = delete;
        Somme(Fonction*,Fonction*);
        virtual ~Somme() = default;

    protected:

    private:
        Fonction* gauche;
        Fonction* droite;

};

#endif // SOMME_H

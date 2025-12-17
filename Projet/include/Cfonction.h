#ifndef CFONCTION_H
#define CFONCTION_H
#include <string>
#include <cmath>
#include "Produit.h"
#include "Somme.h"
#include "Quotient.h"
#include "Constante.h"
#include "Puissance.h"
#include "Polynome.h"
#include <iostream>
#include "Fonction.h"



class CFonction : public Fonction
{
    public:

        //Fonctions d'utilisation et de manipulation des fonctions contenues dans la bibliothèque CMath
        virtual void affiche() const override;
        virtual Fonction* derivee() override;
        virtual double evalue(double x) override;

        //Constructeurs
        CFonction() = delete;
        CFonction(std::string);

        //Destructeur
        virtual ~CFonction() = default;

    protected:

    private:
        std::string nom;
        double (*cfonction_) (double);
};

#endif // CFONCTION_H

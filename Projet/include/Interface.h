#ifndef INTERFACE_H
#define INTERFACE_H
#include <vector>
#include <iostream>
#include "Fonction.h"
#include "Polynome.h"
#include "Cfonction.h"
#include "Constante.h"
#include "Somme.h"
#include "Difference.h"
#include "Produit.h"
#include "Quotient.h"
#include "Compose.h"
#include "Puissance.h"
#include <map>
#include <tgmath.h> //utiliser la partie entiere "floor"

class Interface
{
    public:
        Fonction* Cherchefct(std::string);
        void Interface_brute();
        Fonction* poly();
        Fonction* fct();
        Fonction* fctcst();
        void help();
        Interface();
        void graphique();
        void graphique2();
        virtual ~Interface();
        Interface(const Interface& other);
        Interface& operator=(const Interface& other);

    protected:

    private:
        std::map<std::string, Fonction*> memoire;
};

#endif // INTERFACE_H

#ifndef CONSTANTE_H
#define CONSTANTE_H
#include <Fonction.h>
#include "Somme.h"
#include <iostream>

class Constante : public Fonction
{
    public:
        double get_c() const;
        void affiche() const;
        double evalue(double);
        Fonction* derivee();
        Fonction* simplificationsomme(Constante a);
        bool Iscst();
        Constante();
        Constante(double);
        virtual ~Constante();

    protected:

    private:
        double c{0};
};

#endif // CONSTANTE_H

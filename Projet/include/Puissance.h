#ifndef PUISSANCE_H
#define PUISSANCE_H
#include "Produit.h"
#include "Quotient.h"
#include "Constante.h"
#include "Somme.h"
#include "Difference.h"
#include <iostream>
#include <Fonction.h>
#include <cmath>


class Puissance : public Fonction
{
    public:
        Puissance(Fonction*, double);
        void affiche() const override;
        Fonction* derivee() override;
        double evalue(double x) override;
        Puissance()=delete;
        virtual ~Puissance()=default;
        Puissance(const Puissance& other);
        Puissance& operator=(const Puissance& other);

    protected:

    private:
        Fonction * grrr;
        double k;
};

#endif // PUISSANCE_H

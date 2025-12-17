#ifndef PRODUIT_H
#define PRODUIT_H
#include "iostream"
#include "Somme.h"
#include <Fonction.h>


class Produit : public Fonction
{
    public:
        virtual Fonction* simplification();
        Produit(Fonction*, Fonction*);
        void affiche() const override;
        Fonction* derivee() override;
        double evalue(double x) override;
        Produit()=delete;
        virtual ~Produit()=default;
        Produit(const Produit& other);
        Produit& operator=(const Produit& other);

    protected:

    private:
        Fonction * g;
        Fonction * d;
};

#endif // PRODUIT_H

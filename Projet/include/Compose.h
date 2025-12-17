#ifndef COMPOSE_H
#define COMPOSE_H
#include "Produit.h"
#include "Quotient.h"
#include <iostream>
#include <Fonction.h>


class Compose : public Fonction
{
    public:
        Compose(Fonction*, Fonction*);
        void affiche() const override;
        Fonction* derivee() override;
        double evalue(double x) override;
        Compose()=delete;
        virtual ~Compose()=default;
        Compose(const Compose& other);
        Compose& operator=(const Compose& other);

    protected:

    private:
        Fonction * grr;
        Fonction * drr;
};

#endif // COMPOSE_H

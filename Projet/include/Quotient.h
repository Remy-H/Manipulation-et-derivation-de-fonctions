#ifndef QUOTIENT_H
#define QUOTIENT_H
#include "Somme.h"
#include "Difference.h"
#include "Produit.h"
#include <Fonction.h>


class Quotient : public Fonction
{
    public:
        Fonction* simplification();
        Quotient(Fonction*, Fonction*);
        void affiche() const override;
        Fonction* derivee() override;
        double evalue(double x) override;
        Quotient()=delete;
        virtual ~Quotient()=default;
        Quotient(const Quotient& other);
        Quotient& operator=(const Quotient& other);

    protected:

    private:
        Fonction * ga;
        Fonction * dr;
};

#endif // QUOTIENT_H

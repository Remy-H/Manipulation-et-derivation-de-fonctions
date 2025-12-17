#ifndef DIFFERENCE_H
#define DIFFERENCE_H
#include "Polynome.h"
#include "Constante.h"
#include <iostream>
#include <Fonction.h>


class Difference : public Fonction
{
    public:
        Fonction* simplification();
        Difference(Fonction*, Fonction*);
        void affiche() const override;
        Fonction* derivee() override;
        double evalue(double x) override;
        Difference()=delete;
        virtual ~Difference()=default;
        Difference(const Difference& other);
        Difference& operator=(const Difference& other);

    protected:

    private:
        Fonction* gau;
        Fonction* droi;
};

#endif // DIFFERENCE_H

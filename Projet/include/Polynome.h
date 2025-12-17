#ifndef POLYNOME_H
#define POLYNOME_H
#include <Fonction.h>
#include <vector>

class Polynome : public Fonction
{
    public:
        virtual std::vector<double> get_v() const;
        virtual bool Ispoly() override;
        void poly() const; // construit polynome en demandant à l'utilisateur
        //const std::vector<double>* get_coeff() const;
        void set_coeff(std::vector<double>);
        Polynome(std::vector<double>); //constructeur de polynome à partir d'un vecteur contenant les coefficients
        void affiche() const override; //affiche le polynome avec les coeff + "x^p"
        double evalue(double) override; //evalue le polynome (donne la valeur finale)
        Fonction* derivee() override; //derivée le polynome sans l'afficher
        Polynome()=delete;
        virtual ~Polynome();

    protected:

    private:
        std::vector<double> coeff;
};

#endif // POLYNOME_H

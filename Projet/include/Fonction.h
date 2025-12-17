#ifndef FONCTION_H
#define FONCTION_H
#include <vector>


class Fonction
{
    public:
        virtual void affiche() const=0;
        virtual double evalue(double)=0;
        virtual Fonction* derivee()=0;
        virtual Fonction* simplification();
        virtual bool Iscst();
        virtual bool Ispoly();
        virtual std::vector<double> get_v() const;
        virtual double get_c() const;
        Fonction();
        virtual ~Fonction();
        Fonction(const Fonction& other);
        Fonction& operator=(const Fonction& other);

    protected:

    private:
};

#endif // FONCTION_H

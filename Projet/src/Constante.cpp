#include "Constante.h"

Constante::Constante()
{
    //ctor
}

Constante::~Constante()
{
    //dtor
}

Constante::Constante(double a) : c(a) {}

void Constante::affiche() const {
    std::cout<< c ;
}

double Constante::evalue(double a){
    return c;
}

Fonction* Constante::derivee() {
    Fonction* F = new Constante(0);
    return F;
}

Fonction* Constante::simplificationsomme(Constante a){

}

bool Constante::Iscst(){
    return true;
}

double Constante::get_c() const {
    return c;
}


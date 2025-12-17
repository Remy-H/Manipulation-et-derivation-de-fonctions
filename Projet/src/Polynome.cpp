#include "Polynome.h"
#include "Fonction.h"
#include <iostream>
#include <vector>
#include <cmath>





Polynome::~Polynome()
{
    //dtor
}


void Polynome::poly() const{
    int a;
    int i;
    std::vector<double> v;
    std::cout<<"Quel est le degrès du polynome ?"<<std::endl;
    std::cin >> i ;
    for(int  j= 0 ; j <= i ; j++)
        std::cin >> a;
        v.push_back(a);
    Polynome Q(v);
    Q.affiche();
}

void Polynome::set_coeff(std::vector<double> a){
    for(int j=0;j < size(a);j++)
        coeff.push_back(a[j]);
}



Polynome::Polynome(std::vector<double> a) : coeff(a) {}


void Polynome::affiche() const {
    for(int i = 0 ; i < size(coeff)-1 ; i++)
    {
        if(coeff[i]!=0)
        {
            std::cout<< coeff[i] << "x^"<<i<<"+";
        }
    }
    std::cout << coeff.back() << "x^"<< coeff.size()-1;
}

double Polynome::evalue(double a) {
    double S=0;
    for (int p = 0 ; p < size(coeff) ; p++)
        {
        S=S+(pow(a,p)*coeff[p]);
        }
    return S;
}

Fonction* Polynome::derivee() {
    std::vector<double> v;
    for (int p = 1; p < size(coeff) ; p++)
    {
        v.push_back(coeff[p]*p);
    }
    Fonction *P = new Polynome(v);
    return P;
}


bool Polynome::Ispoly(){
    return true;
}


std::vector<double> Polynome::get_v() const{
    return coeff;
}



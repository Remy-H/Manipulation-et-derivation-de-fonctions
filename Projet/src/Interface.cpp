#include "Interface.h"

Interface::Interface()
{
    //ctor
}

Interface::~Interface()
{
    //dtor
}

Interface::Interface(const Interface& other)
{
    //copy ctor
}

Interface& Interface::operator=(const Interface& rhs)
{
    if (this == &rhs) return *this; // handle self assignment
    //assignment operator
    return *this;
}


Fonction* Interface::poly() {
    int a;
    int i;
    std::vector<double> v;
    std::cout<<"Quel est le degrès du polynome ?"<<std::endl;
    std::cin >> i ;
    for(int  j= 0 ; j <= i; j++)
    {
        std::cout<<"Inserez le coefficient du terme x^"<<j<< "  :  " ;
        std::cin >> a;
        v.push_back(a);
    }
    Polynome Q(v);
    Q.affiche();
    Fonction *P = new Polynome(v);
    return P;
}

Fonction* Interface::fctcst() {
    double a;
    std::cin>> a;
    Fonction *P = new Constante(a);
    return P;
}

Fonction* Interface::fct() {
    std::string b ;
    std::cin>>b ;
    Fonction*P = new CFonction(b);
    return P;
}

Fonction* Interface::Cherchefct(std::string b){

    memoire.at(b)->affiche();
    return memoire.at(b);
}


void Interface::Interface_brute()
{
    std::string b;
    std::string d;
    std::string c;
    std::cout<<   R"(


   _________________________________
 / \                                \.
|   |  Commandes :                  |.
 \_ |    poly                       |.
    |    constante                  |.
    |    affiche                    |.
    |    fonction                   |.
    |    somme                      |.
    |    difference                 |.
    |    produit                    |.
    |    quotient                   |.
    |    compose                    |.
    |    puissance                  |.
    |    evalue                     |.
    |    derivee                    |.
    |    graphique                  |.
    |    help:commande              |.
    |   ____________________________|.
    |  /                            /.
    \_/dc__________________________/.)" <<std::endl;
    while(b != "JEVEUXSORTIR")
    {
        std::cout<<" "<< std::endl;
        std::cin >> b;
        if(b=="poly")
        {
            std::cin >> b;
            memoire.insert(std::make_pair(b, poly()));
            std::cout << " " << std::endl;
        }
        if(b=="constante")
        {
            std::cin >> b;
            memoire.insert(std::make_pair(b, fctcst()));
            std::cout << " " << std::endl;
        }
        if(b=="fonction")
        {
            std::cin >> b;
            memoire.insert(std::make_pair(b, fct()));
            std::cout << " " << std::endl;
        }
        if(b=="affiche")
        {
            std::cin>>b;
            Cherchefct(b);
            std::cout << " " << std::endl;
        }
        if(b=="somme")
        {
            std::cin>> d;
            std::cin>>b;
            std::cin>>c;
            Fonction *A=new Somme(memoire[b],memoire[c]);
            Fonction*B=A->simplification();
            B->affiche();
            std::cout << " " << std::endl;
            memoire.insert(std::make_pair(d,A));
            std::cout << " " << std::endl;
        }
        if(b=="derivee")
        {
            std::cin>> d;
            std::cin>>b;
            Fonction * D = memoire[b]->derivee();
            D->affiche();
            std::cout << " " << std::endl;
            memoire.insert(std::make_pair(d,D));
            std::cout << " " << std::endl;
        }
        if(b=="difference")
        {
            std::cin>> d;
            std::cin>>b;
            std::cin>>c;
            Fonction *A=new Difference(memoire[b],memoire[c]);
            Fonction *B=A->simplification();
            B->affiche();
            memoire.insert(std::make_pair(d,A));
            std::cout << " " << std::endl;
        }
        if(b=="produit")
        {
            std::cin>> d;
            std::cin>>b;
            std::cin>>c;
            Fonction*A=new Produit(memoire[b],memoire[c]);
            Fonction*B=A->simplification();
            B->affiche();
            memoire.insert(std::make_pair(d,A));
            std::cout << " " << std::endl;
        }
        if(b=="quotient")
        {
            std::cin>> d;
            std::cin>>b;
            std::cin>>c;
            Fonction*A=new Quotient(memoire[b],memoire[c]);
            Fonction*B=A->simplification();
            B->affiche();
            memoire.insert(std::make_pair(d,A));
            std::cout << " " << std::endl;
        }
        if(b=="composee")
        {
            std::cin>>d;
            std::cin>>b;
            std::cin>>c;
            Fonction *A=new Compose(memoire[b],memoire[c]);
            A->affiche();
            memoire.insert(std::make_pair(d,A));
            std::cout << " " << std::endl;
        }
        if(b=="puissance")
        {
            std::cin>> d;
            std::cin>>b;
            double c;
            std::cin>>c;
            Fonction *A=new Puissance(memoire[b],c);
            A->affiche();
            memoire.insert(std::make_pair(d,A));
            std::cout << " " << std::endl;
        }
        if(b=="evalue")
        {
            std::cin>>b;
            double d;
            std::cin>>d;
            double q;
            q=memoire[b]->evalue(d);
            std::cout<<q<<std::endl;
        }
        if(b=="graphique")
        {
            graphique2();
        }
        if(b=="help:poly")
        {
            std::cout<<"Ecrire poly suivi du nom du polynome et suivre les instructions"<<std::endl;
            std::cout<<"Exemple: poly f "<<std::endl;
        }
        if(b=="help:constante")
        {
            std::cout<<"Ecrire constante suivi du nom de la fonction puis le nombre de la constante"<<std::endl;
            std::cout<<"Exemple: constante f 2 crée la fonction constante f égale à 2 "<<std::endl;
        }
        if(b=="help:fonction")
        {
            std::cout<<"Ecrire fonction suivi du nom de la fonction puis de la fonction usuelle voulu"<<std::endl;
            std::cout<<"Les fonctions usuelles sont : sin,cos,tan,exp,log"<<std::endl;
            std::cout<<"Exemple: fonction f sin crée la fonction f = sin(x)"<<std::endl;
        }
        if(b=="help:affiche")
        {
            std::cout<<"Ecrire affiche suivi du nom de la fonction que l'on veut afficher"<<std::endl;
            std::cout<<"Exemple: affiche f va afficher la fonction f"<<std::endl;
        }
        if(b=="help:somme")
        {
            std::cout<<"Ecrire somme suivi du nom de la fonction puis des deux fonctions à sommer"<<std::endl;
            std::cout<<"Exemple: somme f g h crée la fonction f(x) = g(x) + h(x)"<<std::endl;
        }
        if(b=="help:derivee")
        {
            std::cout<<"Ecrire derivee suivi du nom de la nouvelle fonction puis de la fonction à deriver"<<std::endl;
            std::cout<<"Exemple: derivee f g crée la fonction f(x)= g'(x) "<<std::endl;
        }
        if(b=="help:difference")
        {
            std::cout<<"Ecrire difference suivi du nom de la fonction puis des deux fonctions à differencier"<<std::endl;
            std::cout<<"Exemple: difference f g h crée la fonction f(x) = g(x) - h(x)"<<std::endl;
        }
        if(b=="help:produit")
        {
            std::cout<<"Ecrire produit suivi du nom de la nouvelle fonction puis des deux fonctions à multiplier"<<std::endl;
            std::cout<<"Exemple: produit f g h crée la fonction f(x) = g(x)*h(x)"<<std::endl;
        }
        if(b=="help:quotient")
        {
            std::cout<<"Ecrire quotient suivi du nom de la nouvelle fonction puis des deux fonctions à quotienter"<<std::endl;
            std::cout<<"Exemple: quotient f g h crée la fonction f(x) = g(x)/h(x)"<<std::endl;
        }
        if(b=="help:composee")
        {
            std::cout<<"Ecrire composee suivi du nom de la nouvelle fonction puis des deux fonctions à composer"<<std::endl;
            std::cout<<"Exemple: composee f g h crée la fonction f(x) = g(x) o h(x)"<<std::endl;
        }
        if(b=="help:puissance")
        {
            std::cout<<"Ecrire puissance suivi du nom de la nouvelle fonction puis la fonction à mettre à la puissance puis la puissance"<<std::endl;
            std::cout<<"Exemple: puissance f g 3 crée la fonction f(x) = g(x)^3)"<<std::endl;
        }
        if(b=="help:evalue")
        {
            std::cout<<"Ecrire evalue suivi du nom de la fonction à evaluer puis du point à evaluer"<<std::endl;
            std::cout<<"Exemple: evalue f 5 evalue f au point 5 cad f(5)"<<std::endl;
        }
        if(b=="help:graphique")
        {
            std::cout<<"Ecrire graphique suivi du nom de la fonction"<<std::endl;
            std::cout<<"Exemple: graphique f  affiche le graphique de f entre -1 et 1 en abscisse et ordonnée"<<std::endl;
        }
        if(b=="help:help")
        {
            std::cout<<"??????????????????????????????????????????????????????????????????????????????????????????????"<<std::endl;
            std::cout<<"??????????????????????????????????????????????????????????????????????????????????????????????"<<std::endl;
            std::cout<<"??????????????????????????????????????????????????????????????????????????????????????????????"<<std::endl;
            std::cout<<"??????????????????????????????????????????????????????????????????????????????????????????????"<<std::endl;
            std::cout<<"??????????????????????????????????????????????????????????????????????????????????????????????"<<std::endl;
            std::cout<<"??????????????????????????????????????????????????????????????????????????????????????????????"<<std::endl;
        }
    }
}


void Interface::graphique2(){
    std::string m;
    std::cin>>m;
    char a='*';
    const int c{79},b{21};
    double d{39};
    char graphique[c][b];
    double y[c];
    for(int i=0;i<c;i++)
    {
        for(int p=0;p<b;p++)
        {
            graphique[i][p]=' ';
            graphique[i][10]='-';
            graphique[39][p]='|';
        }
    }
    for (int i=-39;i<=39;i++)
    {
        y[i+39]=(10*(memoire.at(m)->evalue((i/d))));
    }
    for(int i=0;i<79;i++)
    {
        if((int) floor(y[i]+0.5)<=10 && (int) floor(-y[i]+0.5)<=10)
        {
           graphique[i][(int) floor(y[i]+0.5)+10]=a;
        }
    }
    for(int p;p<b;p++)
    {
        for(int i=0;i<c;i++)
        {
            std::cout<<graphique[i][20-p];
        }
        std::cout<<""<<std::endl;
    }

}







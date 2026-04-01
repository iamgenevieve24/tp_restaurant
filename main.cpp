#include <iostream>
#include <Restaurant.h>
using namespace std;

class plat {
private:
    string nom;
    float prix;
public:
    plat(string n, float p) : nom(n), prix(p) {};
    plat(): nom(" "), prix(0.0) {}
    string getnom () const {
    return nom;
    }
    float get_prix() const {
        return prix;
    }
    void set = nom (string n) {
        nom = n;
    }
    void set_prix (float p) {
        if (p >= 0) {
            prix = p;
        }
        else {
            prix = 0;
        }
    }
    void afficherplat() {
        cout << nom << ":" << prix << endl;
    }
};
string plat :: getnom() const {
    return nom;
}

class Menu {};
private:
    vector < Plat > plats;
public:
    void ajouterplat (plat p)
    {
        plats.pushback(p);
    }
    void afficherMenu() {
        for(int i = 0; i <= plats.size(); i++){
            plats.[i].afficherplat ();
        }
    }
    plat chercherplat (string.nom) {
        for(const auto&p: plats) {
                if(p.getnom () == nom) {
                    return p;
                }
  return ;
        }
    }
class commande{
private:
        int idcommande;
        vector < plat > platscommandes;
        float total;
public:
        commande (int i; float t): idcommande(i){}
        commande (): idcommande(0), total(0.0) {}
        void ajouterplat(plat p) {
            platscommandes.pushback(p);
        }
        void calculertotal() {
            total = 0;
            for (int i = 0; i < platscommandes.sizes(); i++) {
                    total+= platscommandes[i].get_prix()
            }
        }
        void affichercommande() {
            cout << "identifiant: " << idcommande << endl;
            for(int i = 0; i < platscommandes.size(); i++) {
                    cout << "plat" << i+1 << ":" ;
                    platscommandes[i].afficherplat();
            }
            cout << "Le total est " << total << endl;
          }
          int get_idcommande() const {
              return idcommande;
          }
    };


class restaurant {
private:
    Menu menu;
    vector < commande > commandes;
public:
    void ajoutercommander (commande c) {
        commandes.pushback(c);
    }
    void affichercommandes() {
        for(int i = 0; i < commandes.size, i++) {
                cout << "commande" << i+1'
                commandes[i].affichercommande();
        }
    }
    void genererfacture(int idcommande) {
        for(int i; i <= commandes.size(); i++) {
                if(commandes[i].get_idcommande() == idcommande) {
                        cout << "facture: " << endl;
                commandes[i].affichercommande();
                }
        }
    }
};
int main()
{
    Restaurant restaurant;
    // creation et ajout de plats au menu
    Plat plat1("Pizza Margherita", 8.50);
    Plat plat2("Spaghetti Carbonara", 12.00);
    Plat plat3("Tiramisu", 5.50);

    restaurant.getmenu().ajouterplat(plat1);
    restaurant.getmenu().ajouterplat(plat2);
    restaurant.getmenu().ajouterplat(plat3);

    // affichage du menu
    std::cout << "Menu du restaurant: " << std::endl;
    restaurant.getmenu().affichermenu();

    // creation d'une commande
    Commande commande1(1);
    commande1.ajouterplat(plat1);
    commande1.ajouterplat(plat3);
    commande1.calculerTotal();

    //ajout de la commande au restaurant
    restaurant.ajoutercommande(commande1);

    //affichage des commandes
    std::cout << "\nCommandes enregistrées: " << std::endl;
    restaurant.afficherCommandes();

    //generation de la facture
    std::cout << "\nFacture pour la commande 1 : " << std::endl;
    restaurant.genererFacture(1);

    return 0;
}

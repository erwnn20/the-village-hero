#include <iostream>
#include <cctype>           // test avec upper pour le type de personnage

#include "functions.h"
#include "Building.h"
#include "Hostel.h"
#include "mine.h"
#include "Merchant.h"
#include "SecretMerchant.h"

using namespace std;



int main()
{


    displayWithTime("Bonjour, jeune voyageur ! Comment t'appelles-tu ?\n");
    string pseudo;
    cin >> pseudo;


    clearConsole();

    displayWithTime("Es-tu sur de garder ce nom ?\n");
    cout << pseudo << endl;
    string answer;
    cin >> answer;

    while (answer != "oui") {
        displayWithTime("D'accord, entre ton nouveau pseudo : ");
        cin >> pseudo;

        displayWithTime("Bonjour, ");
        cout << pseudo<<endl;

        displayWithTime("Veux-tu conserver ce nouveau nom ? Reponds par 'oui' ou 'non': ");
        cin >> answer;
    }

    clearConsole();

    Building city("Nannesse");
    cout << "Tu entres dans la ville de " << city.getName() << endl;

    wait(2000);
    clearConsole();


    displayWithTime("Parfait, ");
    cout << pseudo << endl;

    displayWithTime("Tu vas devoir nous aider! \nDes monstres apparaissent de plus en plus dans nos mines et certains sont tres forts.\nEnquete sur ce mystere.");

    wait(7000);

    clearConsole();

    displayWithTime("De quel type es-tu ? Warrior, Archer, Magician, Assassin, Villager\n");
    string typeHero;
    cin >> typeHero;

    while (typeHero != "Warrior" || typeHero != "Archer" || typeHero != "Magician" || typeHero != "Assassin" ||typeHero != "Villager")
        {
        if (typeHero == "Warrior") {
            displayWithTime("Vous avez choisi d'etre un : ");
            cout << typeHero << endl;
            break;

        } else if (typeHero == "Archer") {
            displayWithTime("Vous avez choisi d'etre un : ");
            cout << typeHero << endl;
            break;

        } else if (typeHero == "Magician") {
            displayWithTime("Vous avez choisi d'etre un : ");
            cout << typeHero << endl;
            break;

        } else if (typeHero == "Assassin") {
            displayWithTime("Vous avez choisi d'etre un : ");
            cout << typeHero << endl;
            break;

        } else if (typeHero == "Villager") {
            displayWithTime("Vous avez choisi d'etre un : ");
            cout << typeHero << endl;
            break;

        } else {
            displayWithTime("Donne nous ta vraie race !\n");
            cin >> typeHero;
        }

    }

    wait(2000);

    clearConsole();

    // generer le hero en fonction du type avec le pseudo pour le nom

    // generer les armes en fonction du type de hero et mettre l'arme de base

    displayWithTime("Tu n'a pas d'arme ? Tiens je te donne celle la !\nNos mineurs ont peur d'aller dans cette mine. Ca ne peux plus continuer comme cela.\n");

    // generer l'arme en fonction du type de personnage
    //cout << "Tu obtients " << Item.getName() << endl;

    wait(4000);

    clearConsole();

    // generer la premiere mine de lvl 1

    Mine Mine("La mine oubliee de Phancreux");
    cout << "Tu entres dans " << Mine.getName() << endl;

    //generation du premier monstre

    //combat
    // test si hero est mort
    // si oui  cout << "Tu es mort ! Relance une partie"<< endl;
    fight();
    //si non

    wait(2000);
    clearConsole();

    cout << "Tu obtients " << Mine.getGold() << " or"<< endl;

    displayWithTime("Super je te fais confiance pour la suite ! Ton objectif sera de tuer tous les monstres presents dans les mines.\nLa plus grosse mine de la region a beaucoup de monstre, il faudra faire attention");

    displayWithTime("Super tu as protege la mine pour les mineurs. Maintenant tu peux choisir ou aller: \nDormir a l'auberge Lebrethon \nAcheter des armes au commerce de parchemins \nAller voir derriere le commerce de parchemin \nAller combattre une autre mine\n");


    string choicePlace;
    cin >> choicePlace;

    //constructeur hostel
    //construceur Merchant
    //constructeur secretMerchant
    //constructeur hostel



    while (choicePlace != "auberge" || choicePlace != "commerce" || choicePlace != "commerce secret" || choicePlace != "combattre")
        {
        if (choicePlace == "auberge") {
            displayWithTime("Vous allez vers l'");
            cout << choicePlace << endl;


            //cure(100)

            break;

        } else if (choicePlace == "commerce") {
            displayWithTime("Vous allez vers le ");
            cout << choicePlace << endl;


            //achat de l'arme

            break;

        } else if (choicePlace == "commerce secret") {
            displayWithTime("Vous avez choisi d'etre un : ");
            cout << choicePlace << endl;


            break;

        } else if (choicePlace == "combattre") {
            displayWithTime("Vous allez ");
            cout << choicePlace << endl;

            // Constructeur de mine

             fight();

            //destructeur de mine

            // jsp ou mettre le checkAlive
            //if CheckAlive == false{
                //displayWithTime("Vous etes mort");

                //}else{
                //continue}

            break;

        } else {
            displayWithTime("Tu dois choisir entre 'auberge', 'commerce', 'commerce secret', 'combattre'\n");
            cin >> choicePlace;
        }

    }













    //tout les destructeurs a mettre ici

    //clearConsole();



    //Building B("Batiment principal");
    //cout << "Nom du batiment : " << B.getName() << endl;


    //Hostel H("Auberge Lebrethon");
    //cout << "Nom du batiment : " << H.getName() << endl;


    //Mine Mi("La mine oubliee de Phancreux");
    //cout << "Nom du batiment : " << Mi.getName() << endl;
    //cout << "Nombre d'or : " << Mi.getGold() << endl;

    //cout << "Niveau du batiment : " << Mi.getLevel() << endl;
    //Mi.setLevel(3);
    //cout << "Niveau du batiment : " << Mi.getLevel() << endl;



    //Merchant Me("Commerce de parchemins");
    //cout << "Nom du batiment : " << Me.getName() << endl;


    //SecretMerchant S("Marchand de l'ombre");
    //cout << "Nom du batiment : " << S.getName() << endl;

    return 0;
}











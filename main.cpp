/*
 Zach Basler
 PSU ID: 977543055
 CS-302-001
 10/22/25
 zbasler@pdx.edu
 main.cpp
 Assignment #1
 Purpose: Main driver for the Oktoberfest program
*/
#include <iostream>
#include "OktoberfestManager.h"
#include "menu.h"
using namespace std;

void menu();
void cuisine_menu(OktoberfestManager& manager);
void trinket_menu(OktoberfestManager& manager);
void entertainer_menu(OktoberfestManager& manager);



int main()
{
    cout << "Welcome to the Oktoberfest Management system." << endl;

    OktoberfestManager manager;

    cout << "Event Information" << endl;
    manager.display_event_info();
    cout << endl;

    // Load festival with vendors and stuff
    manager.festival_launch();
    cout << endl;

    int input = 0;

    do {
        menu();
        cout << "\nEnter input: ";
        cin >> input;
        cin.clear();
        cin.ignore(100, '\n');
        cout << endl;

        switch (input) {
            case 1:
            {
                manager.display_all_vendors();
                break;
            }

            case 2:
            {
                cuisine_menu(manager);
                break;
            }

            case 3: 
            {
                 trinket_menu(manager);
                 break;
            }

            case 4: 
            {
                 entertainer_menu(manager); 
                 break;
            }

            case 5:
            {
                cout << "Event Information-> " << endl;
                manager.display_event_info();
                break;
            }

            case 6:
            {
                cout << "Thank you for coming to the festival!" << endl;
                break;
            }

            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    } while (input != 6);

    return 0;
}

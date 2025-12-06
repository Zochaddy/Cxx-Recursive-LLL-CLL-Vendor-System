/*
 Zach Basler
 PSU ID:977543055
 CS-302-001
 10/22/25
 zbasler@pdx.edu
 OktoberfestManager.h
 Assignment #1
 Purpose: This file contains the OktoberfestManager class, which serves
 as the Application class that manages the Oktoberfest. 
*/

#ifndef OKTOBERFEST_MANAGER_H
#define OKTOBERFEST_MANAGER_H

#include "Cuisine.h"
#include "Vendor.h"
#include "Trinket.h"
#include "Entertainer.h"
#include "LLL.h"
#include "CLL.h"
#include<string>
#include<vector>
using namespace std;

class OktoberfestManager
{
    public:
    OktoberfestManager();               //Default Constructor

    bool display_event_info() const;     //Displays event info like "Oktoberfest" 
    bool festival_launch();             //Setups festival by loading some vendors
    int display_all_vendors();         //Displays all types of vendors setup and count of them


    // Entertainer functions (Vector)
    bool add_entertainer(const char* name, const string& loc, const string& hrs, const string& type, double fee, const string& time);
    bool remove_entertainer(int index);
    Entertainer* retrieve_entertainer(int index);
    bool display_all_entertainers() const;
    int get_entertainer_count() const;

    // Trinket vendor functions (LLL)
    bool add_trinket(const char* name, const string& loc, const string& hrs, const char* theme, double price);
    bool remove_trinket(const char* name);
    LLL::Node* retrieve_trinket(const char* name);
    bool display_all_trinkets() const;
    int get_trinket_count() const;
    bool is_trinket_empty() const;
    bool remove_all_trinkets();

    // Cuisine vendor functions (CLL)
    bool add_cuisine(const char* name, const string& loc, const string& hrs, const string& type);
    bool remove_cuisine(const char* name);
    CLL::Node* retrieve_cuisine(const char* name);
    bool display_all_cuisines() const;
    int get_cuisine_count() const;
    bool is_cuisine_empty() const;
    bool remove_all_cuisines();




    private:
    string event_name;                  //Name of event "Oktoberfest"
    string event_date;                  //Date of event
    string event_location;              //Event location

    vector<Entertainer> entertainers;   //Vector 
    CLL::CuisineList cuisine_vendors;   //Circular Linked List for the cuisine class
    LLL::TrinketList trinket_vendors;   //Linear Linked List for trinket class
};
#endif

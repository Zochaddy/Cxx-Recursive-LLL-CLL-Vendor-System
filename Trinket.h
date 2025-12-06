/*
 Zach Basler
 PSU ID:977543055
 CS-302-001 
 10/22/25
 zbasler@pdx.edu
 Trinket.h
 Assignment #1
 Purpose: This file contains the Trinket class, which represents
 vendors selling souvenirs and trinkets.This class inherits from Vendor 
 and adds information about shop_theme, inventory of items, and 
 the base price of the items.
 */

#ifndef TRINKET_H
#define TRINKET_H

#include "Vendor.h"
#include<string>
#include<vector>
using namespace std;

class Trinket : public Vendor
{
    public:
    Trinket();                                                                                          //Default Constructor
    Trinket(const char* name, const string& loc, const string& hrs, const char* theme, double price);    //Parameterized Constructor
    Trinket(const Trinket& source);                                                                     //Copy Constructor
    Trinket& operator=(const Trinket& source);                                                          //Assignment Operator
    ~Trinket();                                                                                         //Destructor

    bool display() const;                                                                               //Displays extended vendor info
    bool add_inventory(const string& item);                                                             //Add items to the shop inventory
    int show_items() const;                                                                             //Display items in shop
    bool update_price(double new_price);                                                                //Update base price of the items
    double purchase_item(const string& item_name);                                                      //Allows user to purchase item
    bool check_availabilty() const;                                                                     //Check availability of item


    private:
    char* shop_theme;                                                                                   //Shop theme (e.g Mugs, Wood Carving, Flags)
    vector<string> inventory;                                                                           //Vector of strings for all inventory
    double base_price;                                                                                  //Base price of items
};
#endif

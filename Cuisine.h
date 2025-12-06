/*
 Zach Basler
 PSU ID:977543055
 CS-302-001 
 Cuisine.h
 Assignment #1
 Purpose: This file contains the Cuisine class, which represents
 food and drink vendors at Oktoberfest. This class inherits
 from Vendor and adds variables such as cuisine type, menu items,
 and prices. You can view the menu, add items to it, and place orders.
 */

#ifndef CUISINE_H
#define CUISINE_H
#include "Vendor.h"
#include<string>
#include<vector>
using namespace std;

class Cuisine : public Vendor
{
    public:
    Cuisine();                                                                              //Default Constructor
    Cuisine(const char* name, const string& loc, const string& hrs, const string& type);    //Parameterized Constructor;

    bool display() const;                                                                   //Displays Vendor info but also includes cuisine specific info.
    int  show_menu() const;                                                                 //Displays all items on the menu.
    bool take_order(int item_num) const;                                                    //Takes an order from customer and displays price and item
    bool add_menu_item(const string& item, double price);                                   //Adds item to menu

    private:
    vector<string> menu_items;                                                              //Will store a list of menu items in the vector
    vector<double> prices;                                                                  //Corresponds with menu_items showing their prices
    string food_genre;                                                                      //Type of food (e.g "Italian")
};
#endif 

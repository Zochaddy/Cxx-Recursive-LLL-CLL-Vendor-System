/*
 Zach Basler
 PSU ID:977543055
 CS-302-001
 10/22/25
 zbasler@pdx.edu
 Cuisine.cpp
 Assignment #1
 Purpose: Implementation file for the Cuisine class
 */

#include "Cuisine.h"
#include <iostream>
#include <cstring>

//Default Contructor
Cuisine::Cuisine() : Vendor(), food_genre{""} {}

//Parameterized Constructor
Cuisine::Cuisine(const char* name, const string& loc, const string& hrs, const string& type) :  Vendor(name, loc, hrs), food_genre{type} {}

/*
  Function: display()
  Input: None
  Output: Returns true if successful, false if vendor_name is null
  Purpose: Displays all cuisine vendor information
 */
 bool Cuisine::display() const
{
    if(!vendor_name) return false;

    cout << "\nCuisine Vendor" << endl;
    Vendor::display();
    cout << "Cuisine Type: " << food_genre << endl;
    cout << "Number of menu items: " << menu_items.size() << endl;
    cout << endl;

    return true;
}

/*
  Function: show_menu()
  Input: None
  Output: Returns number of items on menu, 0 if empty
  Purpose: Displays all menu items with their prices
 */
 int  Cuisine::show_menu() const
{
    if(menu_items.empty())
    {
        cout << "Menu is empty" << endl;
        return 0;
    }

    cout << "Menu items for " << vendor_name << endl;
    cout << "Current menu items: " << endl;

    for(int count = 0; count < static_cast<int>(menu_items.size()); count++)
    {
        cout << (count + 1) << ". " << menu_items[count] << " - $" << prices[count] << endl;
    }
    return menu_items.size();
}

/*
  Function: take_order()
  Input: item_num
  Output: Returns true if order successful, false if invalid or menu empty
  Purpose: Processes a customer order
 */
bool Cuisine::take_order(int item_num) const
{
    if(menu_items.empty())
    {
        cout << "Menu is empty" << endl;
        return false;
    }

    if(item_num < 1 || item_num > static_cast<int>(menu_items.size()))
    {
        cout << "Invalid item number. Please choose between 1 and " << menu_items.size() << endl;
        return false;
    }

    cout << "Order recieved." << endl;
    cout << "Item Ordered: " << menu_items[item_num-1] << endl;
    cout << "Item Price: " << prices[item_num-1] << endl;
    cout << "Your order will be ready soon!" << endl;

    return true;
}

/*
  Function: add_menu_item()
  Input: item, price 
  Output: Returns true if successful, false if item is empty or price invalid
  Purpose: Adds a new item to the menu with corresponding price
 */
bool Cuisine::add_menu_item(const string& item, double price)
{
    if(item.empty()) return false;

    if(price < 0)
    {
        cout << "Please enter a price greater than 0." << endl;
        return false;
    }

    menu_items.push_back(item);
    prices.push_back(price);

    cout << "Added " << item << "For $" << price << endl;
    return true;
}

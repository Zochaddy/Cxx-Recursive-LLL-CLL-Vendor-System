/*
 Zach Basler
 PSU ID:977543055
 CS-302-001 
 10/22/25
 zbasler@pdx.edu
 Trinket.cpp
 Assignment #1
 Purpose: This file contains the Trinket class implementaion
 */

#include "Trinket.h"
#include <iostream>
#include <cstring>

//Default Constructor
Trinket::Trinket() : Vendor(), shop_theme{nullptr}, base_price{0.0} {}

Trinket::Trinket(const char* name, const string& loc, const string& hrs, const char* theme, double price) : Vendor(name,loc,hrs), shop_theme{nullptr}, base_price{price}
{
    if(theme)
    {
        shop_theme = new char[strlen(theme)+1];
        strcpy(shop_theme,theme);
    }
}

//Copy Constructor
Trinket::Trinket(const Trinket& source) : Vendor(source), shop_theme{nullptr}, base_price{source.base_price}
{
    if(source.shop_theme)
    {
        shop_theme = new char[strlen(source.shop_theme)+1];
        strcpy(shop_theme, source.shop_theme);
    }
}

//Assignment Operator
Trinket& Trinket::operator=(const Trinket& source)
{
    if(this == &source) return *this;

    Vendor::operator=(source);

    delete[] shop_theme;
    shop_theme = nullptr;

    if(source.shop_theme)
    {
        shop_theme = new char[strlen(source.shop_theme)+1];
        strcpy(shop_theme, source.shop_theme);
    }

    else
    {
        shop_theme = nullptr;
    }

    base_price = source.base_price;
    inventory = source.inventory;
    return *this;
}

//Destructor
Trinket::~Trinket()
{
    delete[] shop_theme;
    shop_theme = nullptr;
}

/*
  Function: display()
  Input: None
  Output: Returns true if successful, false if vendor_name is null
  Purpose: Displays trinket shop information
 */
 bool Trinket::display() const
{
    if(!vendor_name) return false;

    cout << "\nTrinket Shop Info" << endl;
    Vendor::display();
    if(shop_theme)
    {
    cout << "Shop Theme: " << shop_theme << endl;
    }
    else
    {
        cout << "Shop Theme: None" << endl;
    }
    cout << "Base Price Per Item: $" << base_price << endl;
    cout << "Items in stock: " << inventory.size() << endl;

    return true;
}

/*
  Function: add_inventory()
  Input: item
  Output: Returns true if successful, false if item name is empty
  Purpose: Adds a new item to the shop's inventory
 */
bool Trinket::add_inventory(const string& item)
{
    if(item.empty())
    {
        cout << "Item name cannot be empty" << endl;
        return false;
    }

    inventory.push_back(item);
    cout << "Added " << item << " to the inventory." << endl;

    return true;
}

/*
  Function: show_items()
  Input: None
  Output: Returns number of items in inventory, 0 if empty or no vendor_name
  Purpose: Displays all items currently in stock with prices 
 */
int Trinket::show_items() const
{
    if(!vendor_name) return 0;

    cout << "Inventory for " << vendor_name << endl;
    if(shop_theme)
    {
    cout << "Shop theme: " << shop_theme << endl;
    }
    else
    {
        cout << "Shop theme: None" << endl;
    }
    cout << "Base price of items: " << base_price << endl;

    if(inventory.empty())
    {
        cout << "All items sold out" << endl;
        return 0;
    }

    for(int i = 0; i < static_cast<int>(inventory.size()); i++)
    {
        cout << (i+1) << ". " << inventory[i] << "- $" << base_price << endl;
    } 

    return inventory.size();
}


/*
  Function: update_price()
  Input: new_price
  Output: Returns true if successful, false if price is negative
  Purpose: Updates the base price for all items in the shop 
 */
bool Trinket::update_price(double new_price)
{
    if(new_price < 0)
    {
        cout << "Price should be greater than 0." << endl;
        return false;
    }

    cout << "Price changed from " << base_price << " to " << new_price << endl;
    base_price = new_price;
    return true;
}


/*
  Function: purchase_item()
  Input: item_name
  Output: Returns price of purchased item, 0.0 if not found or inventory empty
  Purpose: Processes item purchase by searching inventory, displaying receipt
 */
double Trinket::purchase_item(const string& item_name)
{
    if(inventory.empty())
    {
        cout << "No items available for purchase." << endl;
        return 0.0;
    }

    for(int i = 0; i < static_cast<int>(inventory.size()); i++)
    {
        if(inventory[i] == item_name)
        {
            cout << "Purchase Confirmed" << endl;
            cout << "Shop: " << vendor_name << endl;
            cout << "Item: " << item_name << endl;
            cout << "Price: $" << base_price << endl;
            cout << "Thanks for shopping" << endl;

            inventory.erase(inventory.begin() + i);

            return base_price;
        }
    }
    cout << "Item not found in inventory" << endl;
    return 0.0;
}

/*
  Function; check_availabilty()
  Input: None
  Output: Returns true if items in stock, false if out of stock or no vendor_name
  Purpose: Checks and displays current inventory status and available item count
 */
bool Trinket::check_availabilty() const
{
    if(!vendor_name) return false;

    cout << "Checking availability" << endl;
    cout << "Shop: " << vendor_name << endl;

    if(inventory.empty())
    {
        cout << "Inventory Status: Out of stock" << endl;
        return false;
    }

    cout << "Inventory Status: In stock" << endl;
    cout << "Available Items: " << inventory.size() << endl;

    return true;
}



/*
 Zach Basler
 PSU ID:977543055
 CS-302-001
 10/22/25
 zbasler@pdx.edu
 OktoberfestManager.cpp
 Assignment #1
 Purpose: Implementation file of the OktoberfestManager class
*/

#include "OktoberfestManager.h"
#include <iostream>
#include <cstring>

//Default Constructor
OktoberfestManager::OktoberfestManager() : event_name{"Oktoberfest"}, event_date{"10/31/2025"}, event_location{"New Jersey"} {}

/*
Function: display_event_info()
Input: None
Output: Event location, name, and date.
Purpose: Displays the event info.
*/
bool OktoberfestManager::display_event_info() const
{
    if(event_name.empty()) return false;

    cout << "Event: " << event_name << endl;
    cout << "Date: " << event_date << endl;
    cout << "Location: " << event_location << endl;
    cout << endl;

    return true;
}

/*
Function: festival_launch()
Input: None
Output: Loading message, otherwise none.
Purpose: Pre-loads vendors with data.
*/
bool OktoberfestManager::festival_launch() {
    cout << "Loading Oktoberfest vendors" << endl;

    // Add Cuisine vendors to CLL
    cuisine_vendors.insert("Bratwurst place", "Area 1", "10am-8pm", "German");
    cuisine_vendors.insert("Pretzel place", "Area 2", "9am-9pm", "German");
    cuisine_vendors.insert("Beer place", "Area 3", "11am-10pm", "Bavarian");

    // Add menu items to Cuisine vendors
    CLL::Node* bratwurst = cuisine_vendors.retrieve("Bratwurst place");
    if(bratwurst) 
    {
        bratwurst->add_menu_item("Classic Bratwurst", 8.99);
        bratwurst->add_menu_item("Currywurst", 9.99);
        bratwurst->add_menu_item("Grilled Sausage Platter", 12.99);
    }

    CLL::Node* pretzel = cuisine_vendors.retrieve("Pretzel place");
    if(pretzel) 
    {
        pretzel->add_menu_item("Soft Pretzel", 4.99);
        pretzel->add_menu_item("Pretzel with Cheese", 6.99);
        pretzel->add_menu_item("Pretzel Bites", 5.99);
    }

    CLL::Node* beer = cuisine_vendors.retrieve("Beer place");
    if(beer)
    {
        beer->add_menu_item("Oktoberfest Lager", 7.50);
        beer->add_menu_item("Hefeweizen", 8.00);
        beer->add_menu_item("Pilsner", 7.00);
    }

    // Add Trinket vendors to LLL
    trinket_vendors.insert("Mugs", "Area 1", "10am-8pm", "Mugs", 15.99);
    trinket_vendors.insert("Flag Store", "Area 2", "10am-7pm", "Flags", 12.50);
    trinket_vendors.insert("Wood Carvings", "Area 3", "11am-6pm", "Carvings", 25.00);

    // Add inventory to Trinket vendors
    LLL::Node* mug_vendor = trinket_vendors.retrieve("Mugs");
    if(mug_vendor)
    {
        mug_vendor->add_inventory("Beer Mug");
        mug_vendor->add_inventory("Glass Mug");
        mug_vendor->add_inventory("Tree Mug");
    }

    LLL::Node* flag_vendor = trinket_vendors.retrieve("Flag Store");
    if(flag_vendor) 
    {
        flag_vendor->add_inventory("German Flag");
        flag_vendor->add_inventory("USA Flag");
        flag_vendor->add_inventory("Oktoberfest Flag");
    }

    LLL::Node* wood_vendor = trinket_vendors.retrieve("Wood Carvings");
    if(wood_vendor) 
    {
        wood_vendor->add_inventory("Hand-Carved Eagle");
        wood_vendor->add_inventory("Wooden Beer Mug");
        wood_vendor->add_inventory("Hand-Carved Bear");
    }

    // Add Entertainers to Vector
    entertainers.push_back(Entertainer("Big Band", "Stage 1", "12pm-10pm","Live Music", 5.00, "2:00 PM"));
    entertainers.push_back(Entertainer("Folk Dancers", "Stage 2", "1pm-9pm", "Dance Performance", 5.00, "4:00 PM"));
    entertainers.push_back(Entertainer("Singers", "Stage 3", "3pm-11pm", "Singing", 3.00, "6:00 PM"));

    cout << "Festival loaded successfully!" << endl;
    return true;
}
/*
Function: display_all_vendors()
Input: None
Output: All vendors created.
Purpose: Displays all vendors in each Data Structure.
*/
int OktoberfestManager::display_all_vendors()
{
    cout << "Displaying all vendors.\n" << endl;

    cout << "Cuisine Vendors (CLL)" << endl;
    cout << "Total Cuisine Vendors: " << cuisine_vendors.size() << endl;
    cuisine_vendors.display_all();

    cout << "\nTrinket Vendors (LLL)" << endl;
    cout << "Total Trinket Vendors: " << trinket_vendors.size() << endl;
    trinket_vendors.display_all();

    cout << "\nEntertainers(Vector)" << endl;
    cout << "Total Entertainers: " << entertainers.size() << endl;

    if(entertainers.empty()) {
        cout << "No entertainers available." << endl;
    } else {
        for(int i = 0; i < static_cast<int>(entertainers.size()); i++) {
            cout << "\nEntertainer #" << (i+1) << endl;
            entertainers[i].display();
        }
    }

    int total = cuisine_vendors.size() + trinket_vendors.size() + entertainers.size();
    cout << "\nTotal Vendors: " << total << endl;

    return total;
}

//Entertainer Management {

/*
  Function: add_entertainer()
  Input: name, location, hours, performance type, fee, start time
  Output: Returns true if successful, false if name is null
  Purpose: Adds a new entertainer to the vector
 */
bool OktoberfestManager::add_entertainer(const char* name, const string& loc, const string& hrs, const string& type,double fee, const string& time)
{
    if(!name)
    {
        cout << "Entertainer name cannot be empty." << endl;
        return false;
    }

    entertainers.push_back(Entertainer(name, loc, hrs, type, fee, time));
    cout << "Entertainer " << name << " added successfully." << endl;
    return true;
}

/*
  Function: remove_entertainer()
  Input: index of entertainer to remove
  Output: Returns true if successful, false if invalid index
  Purpose: Removes an entertainer from the vector by index
 */
bool OktoberfestManager::remove_entertainer(int index)
{
    if(index < 0 || index >= (static_cast<int>(entertainers.size())+1))
    {
        cout << "Invalid entertainer index." << endl;
        return false;
    }

    cout << "Removing entertainer: " << endl;
    entertainers[index].display();
    entertainers.erase(entertainers.begin() + (index-1));
    cout << "Entertainer removed successfully." << endl;
    return true;
}

/*
  Function: retrieve_entertainer()
  Input: index of entertainer to retrieve
  Output: Returns pointer to Entertainer if valid index, nullptr otherwise
  Purpose: Retrieves an entertainer from the vector by index
 */
Entertainer* OktoberfestManager::retrieve_entertainer(int index)
{
    if(index < 0 || index >= (static_cast<int>(entertainers.size())+1))
    {
        cout << "Invalid entertainer index." << endl;
        return nullptr;
    }

    return &entertainers[index-1];
}

/*
  Function: display_all_entertainers()
  Input: None
  Output: Returns true if entertainers exist, false if empty
  Purpose: Displays all entertainers in the vector
 */
bool OktoberfestManager::display_all_entertainers() const
{
    if(entertainers.empty())
    {
        cout << "No entertainers available." << endl;
        return false;
    }

    cout << "Total Entertainers: " << entertainers.size() << endl;

    for(int i = 0; i < static_cast<int>(entertainers.size()); i++)
    {
        cout << "\nEntertainer #" << (i+1) << endl;
        entertainers[i].display();
    }

    return true;
}

/*
  Function: get_entertainer_count()
  Input: None
  Output: Returns number of entertainers
  Purpose: Returns the size of the entertainer vector
 */
int OktoberfestManager::get_entertainer_count() const
{
    return entertainers.size();
}

//End Entertainer Management }

// Cuisine Vendor Management {

/*
  Function: add_cuisine()
  Input: name, location, hours, cuisine type
  Output: Returns true if successful, false if name is null
  Purpose: Adds a new cuisine vendor to the circular linked list
 */
bool OktoberfestManager::add_cuisine(const char* name, const string& loc, const string& hrs, const string& type)
{
    if(!name) {
        cout << "Cuisine vendor name cannot be empty." << endl;
        return false;
    }

    bool result = cuisine_vendors.insert(name, loc, hrs, type);
    if(result) {
        cout << "Successfully added cuisine vendor: " << name << endl;
    }
    return result;
}

/*
  Function: remove_cuisine()
  Input: name of vendor to remove
  Output: Returns true if found and removed, false otherwise
  Purpose: Removes a cuisine vendor from the CLL by name
 */
bool OktoberfestManager::remove_cuisine(const char* name)
{
    if(!name) {
        cout << "Vendor name cannot be null." << endl;
        return false;
    }
    return cuisine_vendors.remove(name);
}

/*
  Function: retrieve_cuisine()
  Input: name of vendor to find
  Output: Returns pointer to Node if found, nullptr otherwise
  Purpose: Retrieves a cuisine vendor from the CLL by name
 */
CLL::Node* OktoberfestManager::retrieve_cuisine(const char* name)
{
    if(!name) {
        cout << "Vendor name cannot be null." << endl;
        return nullptr;
    }
    return cuisine_vendors.retrieve(name);
}

/*
  Function: display_all_cuisines()
  Input: None
  Output: Returns true if list has vendors, false if empty
  Purpose: Displays all cuisine vendors in the CLL
 */
bool OktoberfestManager::display_all_cuisines() const
{
    cout << "Total Cuisine Vendors: " << cuisine_vendors.size() << endl;
    return cuisine_vendors.display_all();
}

/*
  Function: get_cuisine_count()
  Input: None
  Output: Returns number of cuisine vendors
  Purpose: Returns the size of the cuisine vendor CLL
 */
int OktoberfestManager::get_cuisine_count() const
{
    return cuisine_vendors.size();
}

/*
  Function: is_cuisine_empty()
  Input: None
  Output: Returns true if empty, false otherwise
  Purpose: Checks if the cuisine vendor list is empty
 */
bool OktoberfestManager::is_cuisine_empty() const
{
    return cuisine_vendors.is_empty();
}

/*
  Function: remove_all_cuisines()
  Input: None
  Output: Returns true if any vendors were removed, false if already empty
  Purpose: Removes all cuisine vendors from the CLL
 */
bool OktoberfestManager::remove_all_cuisines()
{
    return cuisine_vendors.remove_all();
}
// End Cuisine Vendor Management }

// Trinket Vendor Mangement {

/*
  Function: add_trinket()
  Input: name, location, hours, shop theme, base price
  Output: Returns true if successful, false if name is null
  Purpose: Adds a new trinket vendor to the linear linked list
 */
bool OktoberfestManager::add_trinket(const char* name, const string& loc, const string& hrs, const char* theme, double price)
{
    if(!name) {
        cout << "Trinket vendor name cannot be empty." << endl;
        return false;
    }

    if(price < 0) {
        cout << "Price cannot be negative." << endl;
        return false;
    }

    bool result = trinket_vendors.insert(name, loc, hrs, theme, price);
    if(result) {
        cout << "Successfully added trinket vendor: " << name << endl;
    }
    return result;
}

/*
  Function: remove_trinket()
  Input: name of vendor to remove
  Output: Returns true if found and removed, false otherwise
  Purpose: Removes a trinket vendor from the LLL by name
 */
bool OktoberfestManager::remove_trinket(const char* name)
{
    if(!name) {
        cout << "Vendor name cannot be null." << endl;
        return false;
    }
    return trinket_vendors.remove(name);
}

/*
  Function: retrieve_trinket()
  Input: name of vendor to find
  Output: Returns pointer to Node if found, nullptr otherwise
  Purpose: Retrieves a trinket vendor from the LLL by name
 */
LLL::Node* OktoberfestManager::retrieve_trinket(const char* name)
{
    if(!name) {
        cout << "Vendor name cannot be null." << endl;
        return nullptr;
    }
    return trinket_vendors.retrieve(name);
}

/*
  Function: display_all_trinkets()
  Input: None
  Output: Returns true if list has vendors, false if empty
  Purpose: Displays all trinket vendors in the LLL
 */
bool OktoberfestManager::display_all_trinkets() const
{
    cout << "Total Trinket Vendors: " << trinket_vendors.size() << endl;
    return trinket_vendors.display_all();
}

/*
  Function: get_trinket_count()
  Input: None
  Output: Returns number of trinket vendors
  Purpose: Returns the size of the trinket vendor LLL
 */
int OktoberfestManager::get_trinket_count() const
{
    return trinket_vendors.size();
}

/*
  Function: is_trinket_empty()
  Input: None
  Output: Returns true if empty, false otherwise
  Purpose: Checks if the trinket vendor list is empty
 */
bool OktoberfestManager::is_trinket_empty() const
{
    return trinket_vendors.is_empty();
}

/*
  Function: remove_all_trinkets()
  Input: None
  Output: Returns true if any vendors were removed, false if already empty
  Purpose: Removes all trinket vendors from the LLL
 */
bool OktoberfestManager::remove_all_trinkets()
{
    return trinket_vendors.remove_all();
}

// End Trinket vendor management }


/*
 Zach Basler
 PSU ID: 977543055
 CS-302-001 
 10/22/25
 zbasler@pdx.edu
 Vendor.cpp
 Assignment #1
 Purpose: This file is the implementation file fo the Vendor class
 */

#include "Vendor.h"
#include <iostream>
#include <cstring>

//Default Constructor
Vendor::Vendor() : vendor_name{nullptr}, location{""}, hours{""} {}

//Parameterized Constructor
Vendor::Vendor(const char* name, const string& loc, const string& hrs) : vendor_name{nullptr}, location{loc}, hours{hrs}
{
    if(name)
    {
    vendor_name = new char[strlen(name) + 1];
    strcpy(vendor_name, name);
    }
}

//Copy Constructor
Vendor::Vendor(const Vendor& source) : vendor_name{nullptr}, location{source.location}, hours{source.hours}
{
    if(source.vendor_name)
    {
    vendor_name = new char[strlen(source.vendor_name)+1];
    strcpy(vendor_name, source.vendor_name);
    }
}

//Assignment Operator
Vendor& Vendor::operator=(const Vendor& source)
{
    if(this == &source) return *this;

    delete[] vendor_name;

    if(source.vendor_name) 
    {
        vendor_name = new char[strlen(source.vendor_name)+1];
        strcpy(vendor_name, source.vendor_name);
    }
    else
    {
        vendor_name = nullptr;
    }
    location = source.location;
    hours = source.hours;
    return *this;
}


//Destructor
Vendor::~Vendor()
{
    delete[] vendor_name;
    vendor_name = nullptr;
}

/*
  Function: display()
  Input: None
  Output: Returns true if display successful, false if vendor_name is null
  Purpose: Displays the vendor's name, location, and operating hours
 */
bool Vendor::display() const
{
    if(!vendor_name) return false;

    cout << "Vendor Name: " << vendor_name << endl;
    cout << "Location: " << location << endl;
    cout << "Hours: " << hours << endl;

    return true;
}

/*
  Function: change_location()
  Input: new_location
  Output: Returns true if successful, false if location is empty
  Purpose: Updates the vendor's location 
 */
bool Vendor::change_location(const string & new_location)
{
    if(new_location.empty())
    {
        cout << "Location cannot be emtpy." << endl;
        return false;
    }

    cout << "Changed location from " << location << " to " << new_location << endl;

    location = new_location;

    return true;
}

/*
  Function: update_hours()
  Input: new_hours
  Output: Returns true if successful, false if hours is empty
  Purpose: Updates the vendor's hourss
 */
 bool Vendor::update_hours(const string& new_hours)
{
    if(new_hours.empty())
    {
        cout << "Hours cannot be empty." << endl;
        return false;
    }

    cout << "Changed hours from" << hours << " to " << new_hours << endl;

    hours = new_hours;

    return true;
}

/*
  Function: update_name()
  Input: new_name
  Output: Returns true if successful, false if name is empty
  Purpose: Updates the vendor name
 */
bool Vendor::update_name(const string & new_name)
{
    if(new_name.empty())
    {
        cout << "Name cannot be empty" << endl;
        return false;
    }

    delete[] vendor_name;
    vendor_name = nullptr;

    vendor_name = new char[new_name.length()+1];
    strcpy(vendor_name, new_name.c_str());

    cout << "Vendor name updated to " << vendor_name << endl;

    return true;
}

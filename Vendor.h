/*
 Zach Basler
 PSU ID: 977543055
 CS-302-001 
 10/22/25
 zbasler@pdx.edu
 Vendor.h
 Assignment #1
 Purpose: This file contains the Vendor base class, which represents
 all vendors at the Oktoberfest festival. This class stores common
 information that all vendor types share including vendor name, 
 location, and operating hours. 
 */

#ifndef VENDOR_H
#define VENDOR_H

#include<string>
using namespace std;

class Vendor
{
    public:
    Vendor();                                                        // Default Constructor
    Vendor(const char* name, const string& loc, const string& hrs);  // Parameterized Constructor
    Vendor(const Vendor& source);                                    // Copy Constructor
    Vendor& operator=(const Vendor& source);                         // Assignment Operator
    ~Vendor();                                                       // Destructor
 
    bool display() const;                                            //Displays Vendor name, location, hours
    bool change_location(const string & new_location);               //Changes Vendor Locations
    bool update_hours(const string& new_hours);                      //Changes Vendor Hours
    bool update_name(const string & new_name);                      //Changes Vendor name
    


    protected:
    char* vendor_name;                                               //1/2 Dynamically allocated array of chars
    string location;
    string hours;
};

#endif

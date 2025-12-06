/*
 Zach Basler
 PSU ID:977543055
 CS-302-001 
 10/22/25
 zbasler@pdx.edu
 Entertainer.cpp
 Assignment #1
 Purpose: This file contains the Entertainer class implementation.
 */

#include "Entertainer.h"
#include <iostream>
#include <cstring>

//Default Constructor
Entertainer::Entertainer() : Vendor(), performance_type{""}, start_time{""}, performance_fee{0.0} {}

//Parameterized Constructor
Entertainer::Entertainer(const char* name, const string& loc, const string& hrs, const string& type, double fee, const string& time) 
: Vendor(name, loc, hrs), performance_type{type}, start_time{time}, performance_fee{fee} {}

/*
  Function: display()
  Input: None
  Output: Returns true if successful, false if vendor_name is null
  Purpose: Displays entertainer information
 */
 bool Entertainer::display() const
{
    if(!vendor_name) return false;

    Vendor::display();
    cout << "Type of Performance: " << performance_type << endl;
    cout << "Cost to attend: " << performance_fee << endl;
    cout << "Performance starts at: " << start_time << endl;

    return true;
}

/*
  Function: perform()
  Input: None
  Output: Returns true if successful, false if vendor_name is null
  Purpose: Displays a performance announcement
 */
bool Entertainer::perform() const
{
    if(!vendor_name) return false;

    cout << "🎵 Now Performing 🎵 " << endl;
    cout << "Peformer: " << vendor_name << endl;
    cout << "Performance Type: " << performance_type << endl;
    cout << "Location: " << location << endl;
    cout << "Enjoy the show!" << endl;

    return true;
}


/*
  Function: change_start_time()
  Input: new_time
  Output: Returns true if successful, false if time is empty
  Purpose: Updates the performance start time
 */
bool Entertainer::change_start_time(const string& new_time)
{
    if(new_time.empty())
    {
        cout << "Start time cannot be empty." << endl;
        return false;
    }

    cout << "Updating schedule." << endl;
    cout << "Performer: " << vendor_name << endl;
    cout << "Old start time: " << start_time << endl;
    cout << "New start time: " << new_time << endl;

    start_time = new_time;

    cout << "Schedule Updated" << endl;
    return true;
}



/*
  Function: change_fee()
  Input: new_fee
  Output: Returns updated performance_fee, or current fee if new_fee invalid
  Purpose: Updates the performance admission fee 
 */
double Entertainer::change_fee(double new_fee)
{
    if(new_fee < 0)
    {
      cout << "Error: fee cannot be negative!" << endl;
      return performance_fee;
    }

    double old_fee = performance_fee;
    performance_fee = new_fee;

    cout << "Changed fee from $" << old_fee << " to $" << new_fee << endl;

    return performance_fee;
}



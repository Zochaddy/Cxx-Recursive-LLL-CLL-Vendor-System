/*
 Zach Basler
 PSU ID:977543055
 CS-302-001 
 10/22/25
 zbasler@pdx.edu
 Entertainer.h
 Assignment #1
 Purpose: This file contains the Entertainer class, which represents
 entertainment performers that will be performing. This class inherits
 from Vendor and adds information about the type of performance, duration,
 and scheduled start time. You can view performance details, watch
 performances, and check the entertainment schedule.
 */

#ifndef ENTERTAINER_H
#define ENTERTAINER_H
#include "Vendor.h"
#include<string>
using namespace std;

class Entertainer : public Vendor
{
    public:
    Entertainer();                                                                                                              //Default Constructor
    Entertainer(const char* name, const string& loc, const string& hrs, const string& type, double fee, const string& time);    //Parameterized Constructor

    bool display() const;                                                                                                       //Displays extended perfomer info
    bool perform() const;                                                                                                       //Does perfomance (Send message about perfomance and other info)
    bool change_start_time(const string& new_time);                                                                       //Changes the start time of the performance;
    double change_fee(double new_fee);                                                                                    //Changes the cost of attendance to the performance

    private:
    string performance_type;                                                                                                    //Type of performance (e.g "Live Band")
    string start_time;                                                                                                          //Scheduled Start Time
    double performance_fee;                                                                                                     //Cost to attend the performance
};
#endif

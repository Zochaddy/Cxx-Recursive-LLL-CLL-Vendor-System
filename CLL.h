/*
  Zach Basler
  PSU ID: 977543055
  CS-302-001
  10/22/25
  zbasler@pdx.edu
  CLL.h
  Assignment #1
  Purpose: This file contains the CuisineList class which implements a
  Circular Linked List to manage Cuisine vendors. The list uses a rear
  pointer where the last node's next pointer points back to the first node.
 */

#ifndef CLL_H
#define CLL_H

#include "Node.h"
#include <string> 
using namespace std;

namespace CLL
{

    class CuisineList
    {
     private:
     Node* rear;
     void display_all_recursive(Node* current, Node* start) const;
     int size_recursive(Node* current, Node* start) const;
     Node* remove_recursive(Node* current, Node* previous, const char* name, Node* start, bool& found);
     void remove_all_recursive(Node* current);
     Node* retrieve_recursive(Node* current, Node* start, const char* name) const;

     public:

        CuisineList();
       ~CuisineList();

       bool insert(const char* name, const string& loc, const string& hrs, const string& type);
       bool remove(const char* name);
       bool display_all() const;
        int size() const;
       bool is_empty() const;
       bool remove_all();
       Node* retrieve(const char* name) const;


    };

}

#endif

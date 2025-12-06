/*
  Zach Basler
  PSU ID: 977543055
  CS-302-001
  10/22/25
  zbasler@pdx.edu
  LLL.h
  Assignment #1
  Purpose: This file contains the TrinketList class which implements a
  Linear Linked List to manage Trinket vendors. The list uses a head
  pointer and the last node's next pointer is nullptr.
 */

#ifndef LLL_H
#define LLL_H

#include "Node.h"
#include <string>
using namespace std;


namespace LLL
{
    
   class TrinketList
   {
    private:
       Node* head;
       void display_all_recursive(Node* current) const;
       int size_recursive(Node* current) const;
       Node* remove_recursive(Node* current, const char* name, bool& found);
       void remove_all_recursive(Node* current);
       Node* retrieve_recursive(Node* current, const char* name) const;


    public:

       TrinketList();
      ~TrinketList();

       bool insert(const char* name, const string& loc, const string& hrs, const char* theme, double price);
       bool remove(const char* name);
       bool display_all() const;
       int size() const;
       bool is_empty() const;
       bool remove_all();
       Node* retrieve(const char* name) const;
   };
}

#endif

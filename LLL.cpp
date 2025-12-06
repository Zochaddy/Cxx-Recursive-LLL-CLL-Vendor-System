/*
  Zach Basler
  PSU ID: 977543055
  CS-302-001
  10/22/25
  zbasler@pdx.edu
  LLL.cpp
  Assignment #1
  Purpose: Implementation of the TrinketList linear linked list.
  Manages Trinket vendors with standard linear linking where the
  last node's next pointer is nullptr.
 */

#include "LLL.h"
#include <iostream>
#include <cstring>

namespace LLL
{
       //Constructor
       TrinketList::TrinketList() : head{nullptr} {}

       //Destructor
       TrinketList::~TrinketList()
       {
           remove_all();
       }

       /*
         Function: insert()
         Input: name, loc, hrs, theme, price
         Output: Returns true after successful insertion
         Purpose: Creates a new Node and inserts it at the beginning of the list.
       */
       bool TrinketList::insert(const char* name, const string& loc, const string& hrs, const char* theme, double price)
       {
           Node* newNode = new Node(name,loc, hrs, theme, price);
           newNode->get_next() = head;
           head = newNode;
           return true;
       }

        /*
          Function: remove()
          Input: name
          Output: Returns true if the node was found and removed, false otherwise
          Purpose: Removes the first node that matches the given name.
       */
       bool TrinketList::remove(const char* name)
       {
           bool found = false;
           head = remove_recursive(head, name, found);
           return found;
       }

       /*
         Function: remove_recursive()
         Input: current, name, found
         Output: Returns pointer to the node that should be linked
         Purpose: Recursively searches for and removes a node by name
       */
       Node* TrinketList::remove_recursive(Node* current, const char* name, bool& found)
       {
           if(!current) return nullptr; //End of list

           if(current->same_name(name)) //Found node
           {
               Node* temp = current->get_next();
               delete current;
               found = true;
               return temp;
           }
           current->get_next() = remove_recursive(current->get_next(), name, found);
           return current;
       }

      /*
        Function: display_all()
        Input: None
        Output: Returns true if list is not empty, false if empty
        Purpose: Displays all nodes in the list using recursion.
      */
       bool TrinketList::display_all() const
       {
           if(!head) return false;
           display_all_recursive(head);
           return true;
       }

       /*
         Function: display_all_recursive()
         Input: current
         Output: displays current node
         Purpose: Recursively displays all nodes in the list
       */
       void TrinketList::display_all_recursive(Node *current) const
       {
           if(!current) return;
           current->display();
           display_all_recursive(current->get_next());
       }

       /*
         Function: size()
         Input: None
         Output: Returns the total number of nodes in the list
         Purpose: Calculates the size of the list recursively.
      */
       int  TrinketList::size() const
       {
           return size_recursive(head);
       }

       /*
         Function: size_recursive()
         Input: current
         Output: Returns count of nodes
         Purpose: Recursively counts nodes in the list
       */
       int TrinketList::size_recursive(Node* current) const
       {
           if(!current) return 0;
           return 1 + size_recursive(current->get_next());
       }

       /*
         Function: is_empty()
         Input: None
         Output: Returns true if head is nullptr, false otherwise
         Purpose: Checks whether the list is empty.
      */
       bool TrinketList::is_empty() const
       {
           return head == nullptr;
       }

      /*
        Function: remove_all()
        Input: None
        Output: Returns true if nodes were deleted, false if list was empty
        Purpose: Deletes all nodes from the list using recursion.
      */
       bool TrinketList::remove_all()
       {
           if(!head) return false;
           remove_all_recursive(head);
           head = nullptr;
           return true;
       }

       /*
         Function: remove_all_recursive()
         Input: current
         Output: None
         Purpose: Recursively deletes all nodes in the list
       */
       void TrinketList::remove_all_recursive(Node * current)
       {
           if(!current) return;
           remove_all_recursive(current->get_next());
           delete current;
       }

       /*
         Function: retrieve()
         Input: name
         Output: Returns pointer to matching Node if found, nullptr otherwise
         Purpose: Searches the list recursively for a node with the given name.
      */
       Node* TrinketList::retrieve(const char* name) const
       {
           return retrieve_recursive(head, name);
       }

       /*
         Function: retrieve_recursive()
         Input: current, name
         Output: Returns pointer to found node or nullptr
         Purpose: Recursively searches for a node by name
       */
       Node* TrinketList::retrieve_recursive(Node* current, const char* name) const
       {
           if(!current) return nullptr; //End of list

           if(current->same_name(name)) //Found
           {
               return current;
           }

           return retrieve_recursive(current->get_next(), name);
       }
}


/*
  Zach Basler
  PSU ID: 977543055
  CS-302-001
  CLL.cpp
  10/22/25
  zbasler@pdx.edu
  Assignment #1
  Purpose: Implementation of the CuisineList circular linked list.
  Manages Cuisine vendors with circular linking where the last node
  points back to the first node.
 */

#include "CLL.h"
#include <iostream>
#include <cstring>


namespace CLL
{
       //Default Constructor
       CuisineList::CuisineList(): rear{nullptr} {}

       //Destructor
       CuisineList::~CuisineList()
       {
           remove_all();
       }

       /*
         Function: insert()
         Input: name, location, hours, type
         Output: Returns true if insertion successful
         Purpose: Inserts a new cuisine vendor node at the rear of the circular linked list
       */
       bool CuisineList::insert(const char* name, const string& loc, const string& hrs, const string& type)
       {
           Node* newNode = new Node(name, loc, hrs, type);

           if(!rear)
           {
               rear = newNode;
               rear->get_next() = rear;
           }
           else
           {
               newNode->get_next() = rear->get_next();
               rear->get_next() = newNode;
               rear = newNode;
           }
                return true;
       }

       /*
         Function: remove()
         Input: name
         Output: Returns true if vendor found and removed, false otherwise
         Purpose: Removes a cuisine vendor node from the circular linked list by name
       */
       bool CuisineList::remove(const char* name)
       {
           if(!rear) return false;

            if (rear->get_next() == rear && rear->same_name(name)) // Only one node
            {
            delete rear;
            rear = nullptr;
            return true;
            }

            bool found = false;
            Node* start = rear->get_next();
            Node* newRear = remove_recursive(rear->get_next(), rear, name, start, found);

           if(found)
           {
               rear = newRear;
           }

           return found;

       }

       /*
         Function: remove_recursive()
         Input: current, previous, name, start, found
         Output: Returns pointer to the new rear node
         Purpose: Recursively searches for and removes a node by name
       */
       Node* CuisineList::remove_recursive(Node* current, Node* previous, const char* name, Node* start, bool& found)
       {
            if(current == start && found) return rear; //Base case full circle

            if (current->same_name(name))
            {
            found = true;
            Node* temp = current;
            previous->get_next() = current->get_next();

            Node* newRear = rear;
            if (current == rear)
            {
                newRear = previous;
            }

            delete temp;
            return newRear;
           }

            if(current->get_next() == start) //Check if weve circled
            {
                return rear;
            }

            return remove_recursive(current->get_next(), current, name, start, found);

       }

       /*
         Function: display_all()
         Input: None
         Output: Returns true if list has nodes to display, false if empty
         Purpose: Displays all cuisine vendor nodes in the circular linked list
       */
       bool CuisineList::display_all() const
       {
           if(!rear) //Empty
           {
               cout << "No cuisine vendors available." << endl;
               return false;
           }

           Node* start = rear->get_next();
           display_all_recursive(start,start);
           return true;
       }


       /*
         Function: display_all_recursive()
         Input: current, start
         Output: Displays cuisine vendor nodes
         Purpose: Recursively displays all nodes in the circular list
       */
       void CuisineList::display_all_recursive(Node* current, Node* start) const
       {
           current->display();

           if(current->get_next() == start) return; //Full circle

           display_all_recursive(current->get_next(), start);
       }

       /*
         Function: size()
         Input: None
         Output: Returns integer count of nodes in the list
         Purpose: returns the number of cuisine vendors in the list
       */
       int CuisineList::size() const
       {
           if(!rear) return 0; //empty

           Node* start = rear->get_next();
           return size_recursive(start, start);
       }

       /*
         Function: size_recursive()
         Input: current, start
         Output: Returns count of nodes
         Purpose: Recursively counts nodes in the circular list
       */
       int CuisineList::size_recursive(Node* current, Node* start) const
       {
           if(current->get_next() == start) return 1; //Full Circle

           return 1 + size_recursive(current->get_next(), start);
       }


       /*
         Function: is_empty()
         Input: None
         Output: Returns true if list is empty, false otherwise
         Purpose: Checks whether the circular linked list contains any nodes
       */
       bool CuisineList::is_empty() const
       {
           return rear == nullptr;
       }

       /*
         Function: remove_all()
         Input: None
         Output: Returns true if nodes were removed, false if list was already empty
         Purpose: Removes all cuisine vendor nodes from the circular linked list
      */
       bool CuisineList::remove_all()
       {
           if(!rear) return false; //Empty

           Node* start = rear->get_next();
           rear->get_next() = nullptr;
           remove_all_recursive(start);
           rear = nullptr;
           return true;
       }

       /*
         Function: remove_all_recursive()
         Input: current
         Output: None
         Purpose: Recursively deletes all nodes in the list
       */
       void CuisineList::remove_all_recursive(Node* current)
       {
           if(!current) return;

           Node* next = current->get_next();
           delete current;
           remove_all_recursive(next);
       }

       /*
         Function: retrieve()
         Input: name
         Output: Returns pointer to Node if found, nullptr otherwise
         Purpose: Searches for and returns a cuisine vendor node by name
      */
       Node* CuisineList::retrieve(const char* name) const
       {
           if(!rear) return nullptr;

           Node* start = rear->get_next();
           return retrieve_recursive(start, start, name);
       }

       /*
         Function: retrieve()
         Input: name 
         Output: Returns pointer to Node if found
         Purpose: Searches for and returns a cuisine vendor node by name
       */
       Node* CuisineList::retrieve_recursive(Node* current, Node* start, const char* name) const
       {
            if(current->same_name(name))
            {
                return current;
            }

            if(current->get_next() == start)
            {
                return nullptr;
            }

            return retrieve_recursive(current->get_next(), start, name);

       }


}

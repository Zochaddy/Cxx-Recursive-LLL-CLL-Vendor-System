/*
 Zach Basler
 PSU ID:977543055
 CS-302-001
 10/22/25
 zbasler@pdx.edu
 Node.h
 Assignment #1
 Purpose: This file contains Node classes for the Circular Linked List (CLL)
  and Linear Linked List (LLL).
 */

#ifndef NODE_H
#define NODE_H

#include "Cuisine.h"
#include "Trinket.h"

namespace CLL {
    class Node : public Cuisine {
        private:
            Node* next;

        public:
            Node();                                                                               //Default Constructor
            Node(const char* name, const string& loc, const string& hrs, const string& type);     //Parameterized Constructor
            Node(const Cuisine& source);                                                          //Copy Constructor
            Node& operator=(const Node& source);                                                  //Assignment operator
            void set_next(Node *& next);                                                          //Sets next node
            Node*& get_next();                                                                    //Gets next node
            bool same_name(const char* name) const;    //In my List class i was removing by name, I could not find a way to access name without a getter
    };
}

namespace LLL {
    class Node : public Trinket {
        private:
            Node* next;

        public:
            Node();                                                                                         //Default Constructor
            Node(const char* name, const string& loc, const string& hrs, const char* theme, double price);  //Parameterized Constructor
            Node(const Trinket& source);                                                                    //Copy Constructor
            Node& operator=(const Node& source);                                                            //Assignment operator
            void set_next(Node *& next);                                                                    //Sets next Node
            Node*& get_next();                                                                              //Gets next Node
            bool same_name(const char* name) const;
    };
}

#endif

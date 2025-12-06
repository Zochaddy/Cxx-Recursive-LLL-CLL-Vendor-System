/*
 Zach Basler
 PSU ID:977543055
 CS-302-001
 Node.cpp
 Assignment #1
 Purpose: This file contains the implementaions of Node classes for the Circular Linked List (CLL)
  and Linear Linked List (LLL).
 */

#include "Node.h"
#include <cstring>

namespace CLL
{
    //Default Constructor
    Node::Node() : Cuisine(), next{nullptr} {}

    //Parameterized Constructor
    Node::Node(const char* name, const string& loc, const string& hrs, const string& type) : Cuisine(name, loc, hrs, type), next{nullptr} {}

    //Copy Constructor
    Node::Node(const Cuisine& source) : Cuisine(source), next{nullptr} {}

    //Assignment operator
    Node& Node::operator=(const Node& source)
    {
        if(this == &source) return *this;

        Cuisine::operator=(source);

        return *this;
    }

    //Setter
    void Node::set_next(Node *& n)
    {
         next = n;
    }

    //Getter
    Node*& Node::get_next()
    {
         return next;
    }

    bool Node::same_name(const char* name) const 
    {
        return strcmp(vendor_name, name) == 0;
    }
}


namespace LLL 
{

    //Default Constructor
    Node::Node() : Trinket(), next{nullptr} {}

    //Parameterized Constructor
    Node::Node(const char* name, const string& loc, const string& hrs, const char* theme, double price) : Trinket{name, loc, hrs, theme, price}, next{nullptr} {}

    //Copy Constructor
    Node::Node(const Trinket& source) : Trinket(source), next{nullptr} {}

    //Assignment operator
    Node& Node::operator=(const Node& source)
    {
        if(this == &source) return *this;

        Trinket::operator=(source);

        return *this;
    }

    //Setter
    void Node::set_next(Node *& n)
    {
        next = n;
    }

    //Getter
    Node*& Node::get_next()
    {
        return next;
    }

    bool Node::same_name(const char* name) const 
    {
        return strcmp(vendor_name, name) == 0;
    }

}


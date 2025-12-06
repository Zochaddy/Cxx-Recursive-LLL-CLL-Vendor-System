/*
 Zach Basler
 PSU ID:977543055
 CS-302-001 
 10/22/25/
 zbasler@pdx.edu
 menu.h
 Assignment #1
 Purpose: This file contains the menu headers which serves as 
 the UI for the Oktoberfest. 
*/

#include "OktoberfestManager.h"

#ifndef MENU_H_
#define MENU_H_

void menu();
char* read_char_array();
void cuisine_menu(OktoberfestManager& manager);
void trinket_menu(OktoberfestManager& manager);
void entertainer_menu(OktoberfestManager& manager);

#endif

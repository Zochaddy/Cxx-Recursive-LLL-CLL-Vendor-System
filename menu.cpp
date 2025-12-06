/*
 Zach Basler
 PSU ID:977543055
 CS-302-001 
 10/22/25
 zbasler@pdx.edu
 OktoberfestManager.h
 Assignment #1
 Purpose: This file contains the menu functions which serve as
 the UI for the entire Oktoberfest event. 
*/

#include "menu.h"
#include "OktoberfestManager.h"
#include <iostream>
#include <cstring>

using namespace std;

/*
  Function: menu()
  Purpose: Displays the main menu for the Oktoberfest management system
  Input: None
  Output: Prints menu options to console
 */
void menu()
{
    cout << "Oktoberfest Main Menu" << endl;
    cout << "1. Display all vendors" << endl;
    cout << "2. Cuisine Vendor Menu" << endl;
    cout << "3. Trinket Vendor Menu" << endl;
    cout << "4. Entertainer Menu" << endl;
    cout << "5. Display Event info" << endl;
    cout << "6. Exit" << endl;
}

char* read_char_array()
{
    int size = 100;
    char* entry = new char[size];
    cin.getline(entry, size);

    char* result = new char[strlen(entry)+1];
    strcpy(result, entry);
    delete[] entry;

    return result;
}


/*
   Function: trinket_menu()
   Purpose: Provides a submenu interface for managing trinket vendors
   Input: Reference to OktoberfestManager object
   Output: Menu loop allowing user to perform trinket vendor operations
   Operations include: display all, add, remove, find, manage inventory, 
   purchase items, update prices, and check availability
 */
void trinket_menu(OktoberfestManager& manager)
{
    int input = 0;

    do {
        cout << "\nTrinket Menu" << endl;
        cout << "1. Display All" << endl;
        cout << "2. Add Vendor" << endl;
        cout << "3. Remove Vendor" << endl;
        cout << "4. Find Vendor" << endl;
        cout << "5. Add Inventory to Vendor" << endl;
        cout << "6. Show Vendor Inventory" << endl;
        cout << "7. Purchase Item" << endl;
        cout << "8. Update Vendor Price" << endl;
        cout << "9. Check Availability" << endl;
        cout << "10. Update Vendor Info" << endl;
        cout << "11. Status" << endl;
        cout << "12. Remove All" << endl;
        cout << "13. Back" << endl;

        cout << "Choice: ";
        cin >> input;
        cin.clear();
        cin.ignore(100, '\n');
        cout << "\n";

        switch(input)
        {
            case 1: //Disaplays all trinkets
            {
                manager.display_all_trinkets();
                break;
            }

            case 2: //Adds a new trinket vendor
            {
                char* name = nullptr;
                char* theme = nullptr;
                string location, hours;
                double price;

                cout << "Enter vendor name: ";
                name = read_char_array();
                cout << "Enter location: ";
                getline(cin, location);
                cout << "Enter hours: ";
                getline(cin, hours);
                cout << "Enter theme: ";
                theme = read_char_array();
                cout << "Enter price: ";
                cin >> price;
                cin.clear();
                cin.ignore(100, '\n');

                manager.add_trinket(name, location, hours, theme, price);

                delete[] name;
                delete[] theme;
                break;
            }

            case 3: //Remove a trinket vendor by name
            {
                char* name = nullptr;
                cout << "Enter vendor name to remove: ";
                name = read_char_array();

                if(manager.remove_trinket(name))
                {
                    cout << "Removed successfully!" << endl;
                }
                else
                {
                    cout << "Not found." << endl;
                }
                delete[] name;
                break;
            }

            case 4: //Search for and display a trinket vendor
            {
                char* name = nullptr;
                cout << "Enter vendor name: ";
                name = read_char_array();

                LLL::Node* vendor = manager.retrieve_trinket(name);  //Pointer to that node
                if(vendor)
                {
                    cout << "\nVendor Found:" << endl;
                    vendor->display();
                }
                else
                {
                    cout << "Not found." << endl;
                }
                delete[] name;
                break;
            }

            case 5: //Add inventory to a certain vendor
            {
                char* name = nullptr;
                cout << "Enter vendor name: ";
                name = read_char_array();

                LLL::Node* vendor = manager.retrieve_trinket(name); //Pointer to that node
                if(vendor)
                {
                    string item;
                    cout << "Enter item name to add: ";
                    getline(cin, item);
                    vendor->add_inventory(item);
                }
                else
                {
                    cout << "Vendor not found." << endl;
                }
                delete[] name;
                break;
            }

            case 6: //Displays all items of a certain trinket vendor
            {
                char* name = nullptr;
                cout << "Enter vendor name: ";
                name = read_char_array();

                LLL::Node* vendor = manager.retrieve_trinket(name);
                if(vendor)
                {
                    vendor->show_items();
                }
                else
                {
                    cout << "Vendor not found." << endl;
                }
                delete[] name;
                break;
            }

            case 7: //Make a purchase from a specific vendor
            {
                char* name = nullptr;
                cout << "Enter vendor name: ";
                name = read_char_array();

                LLL::Node* vendor = manager.retrieve_trinket(name); //Pointer to that node
                if(vendor)
                {
                    vendor->show_items();
                    string item;
                    cout << "\nEnter item name to purchase: ";
                    getline(cin, item);
                    vendor->purchase_item(item);
                }
                else
                {
                    cout << "Vendor not found." << endl;
                }
                delete[] name;
                break;
            }

            case 8: //Update the base price for vendor items
            {
                char* name = nullptr;
                cout << "Enter vendor name: ";
                name = read_char_array();


                LLL::Node* vendor = manager.retrieve_trinket(name);  //Pointer to that node
                if(vendor)
                {
                    double new_price;
                    cout << "Enter new base price: ";
                    cin >> new_price;
                    cin.clear();
                    cin.ignore(100, '\n');
                    vendor->update_price(new_price);
                }
                else
                {
                    cout << "Vendor not found." << endl;
                }
                delete[] name;
                break;
            }

            case 9: //Check availability for a vendor
            {
                char* name = nullptr;
                cout << "Enter vendor name: ";
                name = read_char_array();


                LLL::Node* vendor = manager.retrieve_trinket(name);  //Pointer to that node
                if(vendor)
                {
                    vendor->check_availabilty();
                }
                else
                {
                    cout << "Vendor not found." << endl;
                }
                delete[] name;
                break;
            }

            case 10: //Update a vendors info
            {
                char* name = nullptr;
                cout << "Enter vendor name: ";
                name = read_char_array();


                LLL::Node* vendor = manager.retrieve_trinket(name);  //Pointer to that node
                if(vendor)
                {
                    int choice;
                    cout << "\nWhat would you like to update?" << endl;
                    cout << "1. Name" << endl;
                    cout << "2. Location" << endl;
                    cout << "3. Hours" << endl;
                    cout << "Choice: ";
                    cin >> choice;
                    cin.clear();
                    cin.ignore(100, '\n');

                    string new_value;
                    switch(choice)
                    {
                        case 1:
                            cout << "Enter new name: ";
                            getline(cin, new_value);
                            vendor->update_name(new_value);
                            break;
                        case 2:
                            cout << "Enter new location: ";
                            getline(cin, new_value);
                            vendor->change_location(new_value);
                            break;
                        case 3:
                            cout << "Enter new hours: ";
                            getline(cin, new_value);
                            vendor->update_hours(new_value);
                            break;
                        default:
                            cout << "Invalid choice." << endl;
                    }
                }
                else
                {
                    cout << "Vendor not found." << endl;
                }
                delete[] name;
                break;
            }

            case 11: //Displays number of trinket vendors
            {
                cout << "Total Trinket Vendors: " << manager.get_trinket_count() << endl;
                break;
            }

            case 12: //Removes all trinket vendors from list
            {
                cout << "Remove all? (y/n): ";
                char input;
                cin >> input;
                cin.clear();
                cin.ignore(100, '\n');
                if(input == 'y' || input == 'Y')
                {
                    manager.remove_all_trinkets();
                    cout << "All removed." << endl;
                }
                break;
            }

            case 13:
                break;

            default:
                cout << "Invalid choice." << endl;
        }
    } while(input != 13);
}

/*
  Function: entertainer_menu()
  Purpose: Provides a submenu interface for managing entertainers
  Input: Reference to OktoberfestManager object
  Output: Menu loop allowing user to perform entertainer operations
  Operations include: display all, add, remove, find, watch performances,
  and modify performance details
 */
void cuisine_menu(OktoberfestManager& manager)
{
    int input = 0;

    do
    {
        cout << "\nCuisine Menu" << endl;
        cout << "1. Display All" << endl;
        cout << "2. Add Vendor" << endl;
        cout << "3. Remove Vendor" << endl;
        cout << "4. Find Vendor" << endl;
        cout << "5. Add Menu Item" << endl;
        cout << "6. View Menu" << endl;
        cout << "7. Place Order" << endl;
        cout << "8. Update Vendor Info" << endl;
        cout << "9. Status" << endl;
        cout << "10. Remove All" << endl;
        cout << "11. Go back" << endl;

        cout << "\nChoice: ";
        cin >> input;
        cin.clear();
        cin.ignore(100, '\n');

        switch(input)
        {
          case 1: //Display all cuisine vendors
          {
            manager.display_all_cuisines();
            break;
          }

          case 2: //Add new cuisine vendor
          {
            char* name = nullptr;
            string location, hours, type;

             cout << "Enter vendor name: ";
             name = read_char_array();
             cout << "Enter location: ";
             getline(cin, location);
             cout << "Enter hours: ";
             getline(cin, hours);
             cout << "Enter cuisine type: ";
             getline(cin, type);

             manager.add_cuisine(name, location, hours, type);
             delete[] name;
             break;
          }

           case 3: //Remove vendor by name
           {
             char* name = nullptr;
             cout << "Enter vendor name to remove: ";
             name = read_char_array();


             if(manager.remove_cuisine(name))
             {
                 cout << "Removed successfully!" << endl;
             }
             else
             {
                 cout << "Not found." << endl;
             }
             delete[] name;
             break;
           }

            case 4: //Retrieve vendor by name
            {
              char* name = nullptr;
              cout << "Enter vendor name: ";
              name = read_char_array();


              CLL::Node* vendor = manager.retrieve_cuisine(name);  //Pointer to that node
              if(vendor)
              {
                  cout << "\nVendor Found: " << endl;
                  vendor->display();
              }
              else
              {
                  cout << "Not found." << endl;
              }
              delete[] name;
              break;
            }

            case 5: //add menu item
            {
                char* name = nullptr;
                cout << "Enter vendor name: ";
                name = read_char_array();

                CLL::Node* vendor = manager.retrieve_cuisine(name);  //Pointer to that node
                if(vendor)
                {
                    string item;
                    double price;
                    cout << "Enter menu item name: ";
                    getline(cin, item);
                    cout << "Enter price: ";
                    cin >> price;
                    cin.clear();
                    cin.ignore(100, '\n');
                    vendor->add_menu_item(item, price);
                }
                else
                {
                    cout << "Vendor not found." << endl;
                }
                delete[] name;
                break;
            }

            case 6: //Display menu for specific cuisine vendor
            {
                char* name = nullptr;
                cout << "Enter vendor name: ";
                name = read_char_array();

                CLL::Node* vendor = manager.retrieve_cuisine(name);  //Pointer to that node
                if(vendor)
                {
                    vendor->show_menu();
                }
                else
                {
                    cout << "Vendor not found." << endl;
                }
                delete[] name;
                break;
            }

           case 7: //Place anm order at cuisine vendor
           {
              char* name = nullptr;
              cout << "Enter vendor name: ";
              name = read_char_array();

              CLL::Node* vendor = manager.retrieve_cuisine(name);  //Pointer to that node
              if(vendor)
              {
                  int items = vendor->show_menu();
                  if(items > 0)
                  {
                      int item_num;
                      cout << "\nEnter item number to order: ";
                      cin >> item_num;
                      cin.clear();
                      cin.ignore(100, '\n');
                      vendor->take_order(item_num);
                  }
              }
              else
              {
                  cout << "Vendor not found." << endl;
              }
              delete[] name;
              break;
           }

            case 8: //Update a certain cuisine vendor info
            {
                char* name = nullptr;
                cout << "Enter vendor name: ";
                name = read_char_array();

                CLL::Node* vendor = manager.retrieve_cuisine(name);  //Pointer to that node
                if(vendor)
                {
                    int choice;
                    cout << "\nWhat would you like to update?" << endl;
                    cout << "1. Name" << endl;
                    cout << "2. Location" << endl;
                    cout << "3. Hours" << endl;
                    cout << "Choice: ";
                    cin >> choice;
                    cin.clear();
                    cin.ignore(100, '\n');

                    string new_value;
                    switch(choice)
                    {
                        case 1:
                            cout << "Enter new name: ";
                            getline(cin, new_value);
                            vendor->update_name(new_value);
                            break;
                        case 2:
                            cout << "Enter new location: ";
                            getline(cin, new_value);
                            vendor->change_location(new_value);
                            break;
                        case 3:
                            cout << "Enter new hours: ";
                            getline(cin, new_value);
                            vendor->update_hours(new_value);
                            break;
                        default:
                            cout << "Invalid choice." << endl;
                    }
                }
                else
                {
                    cout << "Vendor not found." << endl;
                }
                delete[] name;
                break;
            }

            case 9: // # of cuisine vendors
            {
                cout << "Total Cuisine Vendors: " << manager.get_cuisine_count() << endl;
                break;
            }


            case 10://removes all cuisine vendors
            {
                cout << "Remove all? (y/n): ";
                char input;
                cin >> input;
                cin.clear();
                cin.ignore(100, '\n');
                if(input == 'y' || input == 'Y')
                {
                    manager.remove_all_cuisines();
                    cout << "All removed." << endl;
                }
                break;
            }

            case 11:
                break;

            default:
                cout << "Invalid choice.\n";
        }
    } while(input != 11);
}


/*
  Function: entertainer_menu()
  Purpose: Provides a submenu interface for managing entertainers
  Input: Reference to OktoberfestManager object
  Output: Menu loop allowing user to perform entertainer operations
  Operations include: display all, add, remove, find, watch performances,
  and modify performance details
 */
void entertainer_menu(OktoberfestManager& manager)
{
    int input = 0;
    do {
        cout << "\nEntertainer Menu" << endl;
        cout << "1. Display All" << endl;
        cout << "2. Add Entertainer" << endl;
        cout << "3. Remove Entertainer" << endl;
        cout << "4. Find Entertainer" << endl;
        cout << "5. Watch Performance" << endl;
        cout << "6. Change Start Time" << endl;
        cout << "7. Change Performance Fee" << endl;
        cout << "8. Update Entertainer Info" << endl;
        cout << "9. Number of performers" << endl;
        cout << "10. Back" << endl;

        cout << "Choice: ";
        cin >> input;
        cin.clear();
        cin.ignore(100, '\n');
        cout << endl;

        switch(input)
        {
            case 1: //Display all entertainers
            {
                manager.display_all_entertainers();
                break;
            }

            case 2: //Add a new entertainer
            {
                char* name = nullptr;
                string location, hours, type, time;
                double fee;

                cout << "Enter name: ";
                name = read_char_array();
                cout << "Enter location: ";
                getline(cin, location);
                cout << "Enter hours: ";
                getline(cin, hours);
                cout << "Enter performance type: ";
                getline(cin, type);
                cout << "Enter fee: ";
                cin >> fee;
                cin.clear();
                cin.ignore(100, '\n');
                cout << "Enter start time: ";
                getline(cin, time);

                manager.add_entertainer(name, location, hours, type, fee, time);
                delete[] name;
                break;
            }

            case 3://Remove entertainer by index
            {
                int index;
                manager.display_all_entertainers();
                cout << "\nEnter index to remove: ";
                cin >> index;
                cin.clear();
                cin.ignore(100, '\n');

                manager.remove_entertainer(index);
                break;
            }

            case 4: //Retireve a entertainer
            {
                int index;
                cout << "Enter index: ";
                cin >> index;
                cin.clear();
                cin.ignore(100, '\n');

                Entertainer* ent = manager.retrieve_entertainer(index);  //Pointer to that node
                if(ent)
                {
                    cout << "Entertainer Found: " << endl;
                    ent->display();
                }
                break;
            }

            case 5: //Do the performance
            {
                int index;
                cout << "Enter index: ";
                cin >> index;
                cin.clear();
                cin.ignore(100, '\n');

                Entertainer* ent = manager.retrieve_entertainer(index);  //Pointer to that node
                if(ent)
                {
                    ent->perform();
                }
                break;
            }

            case 6: //Update the start time of a performance
            {
                int index;
                cout << "Enter entertainer index: ";
                cin >> index;
                cin.clear();
                cin.ignore(100, '\n');

                Entertainer* ent = manager.retrieve_entertainer(index);  //Pointer to that node
                if(ent)
                {
                    string new_time;
                    cout << "Enter new start time: ";
                    getline(cin, new_time);
                    ent->change_start_time(new_time);
                }
                break;
            }

            case 7: //Change performance fee for a entertainer
            {
                int index;
                cout << "Enter entertainer index: ";
                cin >> index;
                cin.clear();
                cin.ignore(100, '\n');

                Entertainer* ent = manager.retrieve_entertainer(index);  //Pointer to that node
                if(ent)
                {
                    double new_fee;
                    cout << "Enter new performance fee: ";
                    cin >> new_fee;
                    cin.clear();
                    cin.ignore(100, '\n');
                    ent->change_fee(new_fee);
                }
                break;
            }

            case 8: //Update all info of a entertainer
            {
                int index;
                cout << "Enter entertainer index: ";
                cin >> index;
                cin.clear();
                cin.ignore(100, '\n');

                Entertainer* ent = manager.retrieve_entertainer(index);  //Pointer to that node
                if(ent)
                {
                    int input;
                    cout << "\nWhat would you like to update?" << endl;
                    cout << "1. Name" << endl;
                    cout << "2. Location" << endl;
                    cout << "3. Hours" << endl;
                    cout << "Choice: ";
                    cin >> input;
                    cin.clear();
                    cin.ignore(100, '\n');

                    string new_value;
                    switch(input)
                    {
                        case 1:
                            cout << "Enter new name: ";
                            getline(cin, new_value);
                            ent->update_name(new_value);
                            break;
                        case 2:
                            cout << "Enter new location: ";
                            getline(cin, new_value);
                            ent->change_location(new_value);
                            break;
                        case 3:
                            cout << "Enter new hours: ";
                            getline(cin, new_value);
                            ent->update_hours(new_value);
                            break;
                        default:
                            cout << "Invalid choice." << endl;
                    }
                }
                break;
            }

            case 9: //# of entertainers
            {
                cout << "Total entertainers: " << manager.get_entertainer_count() << endl;
                break;
            }

            case 10:
                break;

            default:
                cout << "Invalid choice." << endl;
        }
    } while(input != 10);
}

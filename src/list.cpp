#include "include/list.h"

void List::print_menu() {
    int choice;

    cout << "**************************" << endl;
    cout << " 1 - Print list.\n";
    cout << " 2 - Add to list.\n";
    cout << " 3 - Delete from list.\n";
    cout << " 4 - Save list.\n";
    cout << " 5 - Exit.\n";
    cout << " Enter your choice and press return/enter.\n";

    cin >> choice;

    if(choice == 5) {
        return;
    } else if(choice == 4){
        save_list();
    } else if(choice == 2){
        add_item();
    } else if(choice == 3) {
        delete_item();
    } else if(choice == 1) {
        print_list();
    } else {
        cout << "You selected option " << choice << "." << endl;
    }
}

void List::add_item() {

    cout << "\n\n\n\n\n\n";
    cout << "*** Add Item ***" << endl;
    cout << "Enter item to add: ";

    string item;
    cin >> item;

    list.push_back(item);
    cout << "Item '" << item << "' added to the list." << endl;
    cin.clear();

    print_menu();
}

void List::delete_item() {
    
    cout << "\n\n\n\n\n\n";
    cout << "*** Delete Item ***" << endl;
    cout << "Enter item index to delete: ";

    string item;
    cin >> item;

    if(!list.empty()) {
        for(unsigned int i = 0; i < list.size(); i++) {
            if(list[i] == item) {
                list.erase(list.begin() + i);
                cout << "Item '" << item << "' deleted from the list." << endl;
                break;
            }
        }
    }
    else {
        cout << "List is empty. Nothing to delete." << endl;
    }

    cin.clear();
    print_menu();
}

void List::print_list() {
    cout << "\n\n\n\n\n\n";
    cout << "*** Current List ***" << endl;

    if(list.empty()) {
        cout << "The list is empty." << endl;
    } else {
        for(string item : list) {
            cout << " * " << item << endl;
        }
    }

    cout << "M - Menu\n";
    char choice;
    cin >> choice;

    if(choice == 'M' || choice == 'm') {
        print_menu();
    } else {
        cout << "Invalid choice. Quitting." << endl;
        exit(0);
    }
}

bool List::find_userList() {
    bool userFound = false;
    cout << "\n\n\n\n\n\n";
    cout << "*** Welcome " << name << " ***" << endl;

    for(unsigned user_index = 0; user_index < mainList.size(); user_index++) {
        cout << mainList[user_index][0] << endl;
        if(mainList[user_index][0] == name) {
            cout << "User has been found: " << name << "." << endl;
            list = mainList[user_index];
            currentUserIndex = user_index;
            userFound = true;
            break;
        }
    }

    if(userFound == false) {
        list.push_back(name);
        mainList.push_back(list);
        currentUserIndex = mainList.size() - 1;
    }

    return userFound;

}

void List::save_list() {
    cout << "Saving list..." << endl;
    mainList[currentUserIndex] = list;
    data.write(mainList);
    print_menu();
}
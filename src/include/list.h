#include <iostream>
#include <vector>
using namespace std;

class List{
    // only the class itself
    private:
    // inherits or belongs to class    
    protected:
    // anything including the class
    public:
        List() {
            // Constructor
        }
        ~List() {
            // Destructor
        }

        vector<string> list;
        string name;
        void print_menu();
        void print_list();
        void add_item();
        void delete_item();


};
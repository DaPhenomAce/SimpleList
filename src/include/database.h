#include <iostream>
#include <vector>
#include <fstream>

using namespace std;

class Database{
    // only the class itself
    private:
    // inherits or belongs to class    
    protected:
    // anything including the class
    public:
        Database() {
            // Constructor
        }
        ~Database() {
            // Destructor
        }

        vector<vector<string>> mainList;
        string name;

        void write(vector<vector<string>> mainList);
        vector<vector<string>> read();

};
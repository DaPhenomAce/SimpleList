#include "include/database.h"

void Database::write(vector<vector<string>> mainList){

    ofstream db;
    db.open("db/lists.sl");

    if(db.is_open()){
        for(unsigned user_index = 0; user_index < mainList.size(); user_index++) {
            for(unsigned list_index = 0; list_index < mainList[user_index].size(); list_index++){
                if(list_index == 0){
                    db << "#" << mainList[user_index][list_index] << endl;
                } else {
                    db << mainList[user_index][list_index] << endl;
                }       
            } 
            db << "%" << endl;
        }
    } else {
        cout << "Cannot open file for writing." << endl;
    }

    db.close();
}

vector<vector<string>> Database::read(){
    string line;
    ifstream db;
    db.open("db/lists.sl");

    vector<string> user_list;

    if(db.is_open()){
        while(getline(db, line, '\n')){
            if(line.front() == '#'){
                cout << "Found a hashtag" << line << endl;
                line.erase(line.begin());
                user_list.push_back(line);
            } 
            else if(line.front() == '%'){
                cout << "Found a percentage: " << line << endl;
                mainList.push_back(user_list);
                user_list.clear();
            } else {
                cout << "Found an item: " << line << endl;
                user_list.push_back(line);
            }
        }
    }
    db.close();

    return mainList;

}
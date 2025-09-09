#include <iostream>
#include "parser.h"

using std::cout, std::endl, std::string;

namespace StringUtils {
    void parseName(const string &fullName, string *firstName, string* lastName) {
        size_t pos = fullName.find(" ");
        if (pos == string::npos) {
            cout << "Please enter name in format: First Last" << endl;
        }
        *firstName = fullName.substr(0, pos);
        *lastName = fullName.substr(pos+1);
    }

    string getUsername(const string &email) {
        size_t pos = email.find("@");
        if (pos == string::npos) {
            cout << "Please enter email in format: example1@gmail.com" << endl;
        }

        string username = email.substr(0, pos);
        return username;
    }
}

#include <iostream>
#include <map>
#include <string>
using namespace std;

void removeContact(map<string, string>& contacts, string name) {
    if (contacts.erase(name)) {
        cout << "Contact deleted" << endl;
    } else {
        cout << "Contact not found" << endl;
    }
}

int main() {
    map<string, string> contacts = {
        {"Ivan", "123456"},
        {"Anna", "654321"},
        {"Alex", "987654"}
    };

    string name;

    cout << "Enter name: ";
    cin >> name;

    removeContact(contacts, name);

    cout << "Remaining contacts:" << endl;

    for (auto contact : contacts) {
        cout << contact.first << ": "
             << contact.second << endl;
    }

    return 0;
}
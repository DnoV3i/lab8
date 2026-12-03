#include <iostream>
#include <map>
#include <string>
using namespace std;

map<string, string> phoneBook;

void addContact(const string& name, const string& phone) {
    phoneBook[name] = phone;
    cout << "Контакт '" << name << "' добавлен.\n";
}

int main() {
    addContact("Саша", "51213");

    return 0;
}


#include <iostream>
#include <map>
#include <string>
using namespace std;

map<string, string> phoneBook;

void addContact(const string& name, const string& phone) {
    if (phoneBook.find(name) != phoneBook.end()) {
        phoneBook[name] = phone;
        cout << "Номер для контакта '" << name << "' обновлен.\n";
    }
    else {
        phoneBook[name] = phone;
        cout << "Новый контакт '" << name << "' успешно добавлен.\n";
    }
}

int main() {
    int choice;
    string name, phone;

    do {
        cout << "ТЕЛЕФОННАЯ КНИГА\n";
        cout << "1. Добавить контакт\n";
        cout << "0. Выход\n";
        cout << "Выберите действие: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Введите имя: ";
            cin >> name;
            cout << "Введите телефон: ";
            cin >> phone;
            addContact(name, phone);
        }
    } while (choice != 0);

    return 0;
}

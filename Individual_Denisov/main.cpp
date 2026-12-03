#include <iostream>
#include <map>
#include <set>
#include <vector>
#include <string>
#include <sstream>
#include <algorithm>

using namespace std;

void task1_Inventory() {
    map<string, int> inventory;

    inventory["Яблоки"] = 10;
    inventory["Бананы"] = 5;
    inventory["Яблоки"] += 5;
    inventory.erase("Бананы");

    cout << "Задание 1: Инвентарь\n";
    cout << "Яблоки: " << inventory["Яблоки"] << "\n";
}

int main() {
    task1_Inventory();

    return 0;
}

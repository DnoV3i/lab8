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

void task2_Intersection() {
    string text1 = "яблоко банан вишня груша";
    string text2 = "банан груша апельсин манго";

    set<string> set1, set2, intersection;
    stringstream ss1(text1), ss2(text2);
    string word;

    while (ss1 >> word) set1.insert(word);
    while (ss2 >> word) set2.insert(word);

    for (const auto& w : set1) {
        if (set2.count(w)) {
            intersection.insert(w);
        }
    }

    cout << "\nЗадание 2: Пересечение слов\n";
    cout << "Общие слова: ";
    for (const auto& w : intersection) cout << w << " ";
    cout << "\n";
}

vector<vector<int>> batch_generator(const vector<int>& arr, int size) {
    vector<vector<int>> result;
    for (size_t i = 0; i < arr.size(); i += size) {
        vector<int> batch;
        for (size_t j = i; j < i + size && j < arr.size(); ++j) {
            batch.push_back(arr[j]);
        }
        result.push_back(batch);
    }
    return result;
}

void task3_Batches() {
    vector<int> data = { 1, 2, 3, 4, 5, 6, 7 };
    vector<vector<int>> batches = batch_generator(data, 3);

    cout << "\nЗадание 3: Разбиение\n";
    for (const auto& b : batches) {
        cout << "[ ";
        for (int x : b) cout << x << " ";
        cout << "] ";
    }
    cout << "\n";
}


int main() {
    task1_Inventory();
    task2_Intersection();
    task3_Batches();
    return 0;
}

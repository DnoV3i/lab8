#include <iostream>
#include <map>
#include <set>
#include <vector>
#include <string>
#include <sstream>
#include <algorithm>
using namespace std;

// Базовый уровень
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

// Продвинутый уровень
void task4_InvertMap() {
    map<string, int> original = { {"a", 1}, {"b", 2}, {"c", 2} };
    map<int, vector<string>> inverted;

    for (const auto& [key, value] : original) {
        inverted[value].push_back(key);
    }

    cout << "\nЗадание 4: Инверсия\n";
    for (const auto& [val, keys] : inverted) {
        cout << val << ": ";
        for (const auto& k : keys) cout << k << " ";
        cout << "\n";
    }
}

void task5_Logs() {
    vector<string> logs = {
        "192.168.1.1 [200]",
        "10.0.0.5 [200]",
        "192.168.1.1 [404]",
        "172.16.0.1 [200]",
        "10.0.0.5 [500]",
        "8.8.8.8 [200]"
    };

    set<string> unique_ips;
    map<string, int> status_200_count;

    for (const string& log : logs) {
        stringstream ss(log);
        string ip, status_str;
        ss >> ip >> status_str;

        unique_ips.insert(ip);

        if (status_str == "[200]") {
            status_200_count[ip]++;
        }
    }

    cout << "\nЗадание 5: Анализ логов\n";
    cout << "Уникальные IP: ";
    for (const auto& ip : unique_ips) cout << ip << " ";
    cout << "\n";

    cout << "Запросы со статусом 200:\n";
    for (const auto& [ip, count] : status_200_count) {
        cout << ip << ": " << count << "\n";
    }
}

void task6_Primes() {
    cout << "\nЗадание 6: Простые числа\n";
    int count = 0;
    int num = 2;
    while (count < 20) {
        bool isPrime = true;
        for (int i = 2; i * i <= num; ++i) {
            if (num % i == 0) { isPrime = false; break; }
        }
        if (isPrime) {
            cout << num << " ";
            count++;
        }
        num++;
    }
    cout << "\n";
}

int main() {
    task1_Inventory();
    task2_Intersection();
    task3_Batches();
    task4_InvertMap();
    task5_Logs();
    task6_Primes();
    return 0;
}

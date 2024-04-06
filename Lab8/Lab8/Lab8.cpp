#include <iostream>
#include <Windows.h>
#include <string>
#include <map>
#include <fstream>
#include <sstream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "rus");

    map<string, int> dictionary;
    ifstream inputFile("input.txt");

    if (inputFile.is_open()) {
        string line;
        string word;

        while (getline(inputFile, line)) {
            istringstream iss(line);
            
            while (iss >> word) {
                ++dictionary[word];
            }
        }
    }

    vector<pair<string, int>> vec(dictionary.begin(), dictionary.end());

    sort(vec.begin(), vec.end(), [](const auto& a, const auto& b) {
        return a.second > b.second;
        });


    for (const auto& pair : vec)
    {
        cout << pair.first << " " << pair.second << endl;
    }

    cin.get();
    cin.get();
}


#include "header.h"

void search() {

    string word;

    cout << "Укажите слово, которое хотите найти: ";
    cin >> word;

    map<string, int>::iterator it = dictionary.find(word);
    it != dictionary.end() ? cout << "Слово находится в словаре." : cout << "Слова нет в словаре.";
    cout << endl;
}

void sort() {
    vector<pair<string, int>> vec(dictionary.begin(), dictionary.end());

    sort(vec.begin(), vec.end(), [](const auto& a, const auto& b) {
        return a.second > b.second;
    });


    for (const auto& pair : vec)
    {
        cout << pair.first << " " << pair.second << endl;
    }
}

void view() {
    for (const auto& pair : dictionary)
    {
        cout << pair.first << " " << pair.second << endl;
    }
}

void mostСommon() {
    
    string word = (*dictionary.begin()).first;
    
    for (const auto& pair : dictionary)
    {
        if (pair.second > dictionary[word]) {
            word = pair.first;
        }
    }

    cout << "Самые часто встречающиеся слова: " << endl;

    int amount = dictionary[word];

    for (const auto& pair : dictionary)
    {
        if (pair.second == amount) {
            cout << pair.first << endl;
        }
    }
}

void leastСommon() {

    string word = (*dictionary.begin()).first;

    for (const auto& pair : dictionary)
    {
        if (pair.second < dictionary[word]) {
            word = pair.first;
        }
    }

    cout << "Самые редко встречающиеся слова: " << endl;

    int amount = dictionary[word];

    for (const auto& pair : dictionary)
    {
        if (pair.second == amount) {
            cout << pair.first << endl;
        }
    }
}

void firstLetter() {

    cout << "Укажите букву: ";

    char letter{};
    cin >> letter;

    cout << "Слова, начинающиеся с заданной буквы:" << endl;

    for (const auto& pair : dictionary)
    {
        if (pair.first[0] == letter) {
            cout << pair.first << endl;
        }
    }
}

void saveAndExit() {
    ofstream file("output.txt");

    if (file.is_open()) {

        for (const auto& pair : dictionary)
        {
            file << pair.first << endl;
        }
        cout << "Словать сохранён!";
        file.close();
    }
    else {
        cout << "Не удалось открыть файл!" << endl;
    }

    cin.get();
    cin.get();

    exit(100);
}
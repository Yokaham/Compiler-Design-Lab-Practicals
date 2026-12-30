// Write a program to scan and count the number of characters, words and lines in a file

#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream file("lab7.txt");
    if (!file.is_open()) {
        cerr << "Error opening file.\n";
        return 1;
    }

    int charCount = 0;
    int wordCount = 0;
    int lineCount = 0;
    string line;

    while (getline(file, line)) {
        lineCount++;

        bool word = false;
        for (char ch : line) {
            if (!isspace(ch)) {
                charCount++;
            }

            if (isspace(ch)) {
                word = false;
            } else if (!word) {
                wordCount++;
                word = true;
            }
        }
    }

    file.close();

    cout << "Characters: " << charCount << "\n";
    cout << "Words: " << wordCount << "\n";
    cout << "Lines: " << lineCount << "\n";

    return 0;
}

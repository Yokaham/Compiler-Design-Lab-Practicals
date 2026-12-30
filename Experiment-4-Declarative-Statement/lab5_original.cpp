#include <bits/stdc++.h>
using namespace std;

int main()
{

    string s;
    cout << "Enter a statement : ";
    getline(cin, s);

    stringstream ss(s);
    string next, word;

    while (ss >> word)
    {
        if (word == "int" || word == "float" || word == "char" || word == "double" || word == "string" || word == "void" || word == "long" || word == "long long" || word == "short int" || word == "signed int" || word == "unsigned int")
        {
            cout << "Yes" << endl;
            break;
        }
        else
        {
            cout << "No" << endl;
        }

        word = next;
    }

    return 0;
}


#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream inputFile("input.txt"); // Open file named input.txt
    
    if (!inputFile) {
        cerr << "Error opening file!" << endl;
        return 1;
    }

    string s;
    getline(inputFile, s); // Read the entire line from the file

    stringstream ss(s);
    string word;

    while (ss >> word) {
        if (word == "int" || word == "float" || word == "char" || word == "double" ||
            word == "string" || word == "void" || word == "long" || word == "long long" ||
            word == "short int" || word == "signed int" || word == "unsigned int") {
            cout << "Yes" << endl;
            return 0;
        }
    }

    cout << "No" << endl; // If no keyword matched
    return 0;
}

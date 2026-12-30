#include <iostream>
#include <sstream>
#include <vector>
#include <unordered_set>
#include <cctype>

using namespace std;

// Define sets of keywords and operators
unordered_set<string> keywords = {
    "int", "float", "return", "if", "else", "while", "for", "char", "double", "bool", "void", "true", "false"
};

unordered_set<string> operators = {
    "+", "-", "*", "/", "=", "==", "!=", "<", ">", "<=", ">=", "&&", "||", "++", "--"
};

unordered_set<char> punctuations = {
    ';', ',', '(', ')', '{', '}', '[', ']'
};

bool isNumber(const string& s) {
    for (char c : s) {
        if (!isdigit(c)) return false;
    }
    return !s.empty();
}

bool isIdentifier(const string& s) {
    if (s.empty() || isdigit(s[0])) return false;
    for (char c : s) {
        if (!isalnum(c) && c != '_') return false;
    }
    return true;
}

vector<string> tokenize(const string& input) {
    vector<string> tokens;
    string token;
    bool inString = false;
    string current;

    for (size_t i = 0; i < input.size(); ++i) {
        char c = input[i];

        if (c == '"') {
            if (inString) {
                current += c;
                tokens.push_back(current);
                current.clear();
                inString = false;
            } else {
                if (!current.empty()) {
                    tokens.push_back(current);
                    current.clear();
                }
                inString = true;
                current += c;
            }
        } else if (inString) {
            current += c;
        } else if (ispunct(c) && operators.find(string(1, c)) == operators.end()) {
            if (!current.empty()) {
                tokens.push_back(current);
                current.clear();
            }
            tokens.push_back(string(1, c));
        } else if (isspace(c)) {
            if (!current.empty()) {
                tokens.push_back(current);
                current.clear();
            }
        } else {
            current += c;
        }
    }

    if (!current.empty()) {
        tokens.push_back(current);
    }

    return tokens;
}

int main() {
    cout << "Enter code (type END on a new line to finish):\n";

    string inputLine, fullInput;
    while (getline(cin, inputLine)) {
        if (inputLine == "END") break;
        fullInput += inputLine + "\n";
    }

    vector<string> tokens = tokenize(fullInput);

    cout << "\nToken Types:\n";
    for (const string& tok : tokens) {
        if (tok.front() == '"' && tok.back() == '"' && tok.length() >= 2) {
            cout << tok << " : String\n";
        } else if (keywords.count(tok)) {
            cout << tok << " : Keyword\n";
        } else if (operators.count(tok)) {
            cout << tok << " : Operator\n";
        } else if (punctuations.count(tok[0]) && tok.size() == 1) {
            cout << tok << " : Punctuation\n";
        } else if (isNumber(tok)) {
            cout << tok << " : Constant\n";
        } else if (isIdentifier(tok)) {
            cout << tok << " : Identifier\n";
        } else {
            cout << tok << " : Unknown\n";
        }
    }

    cout << "\nTotal Tokens: " << tokens.size() << endl;

    return 0;
}

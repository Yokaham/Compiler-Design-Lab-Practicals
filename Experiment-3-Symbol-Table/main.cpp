#include <bits/stdc++.h>
using namespace std;

struct SymbolInfo {
    string type;
    string scope;
};

unordered_map<string, SymbolInfo> table;
int bracketCount = 0; 

void insert(const string &name, const string &type, const string &scope) {
    if (table.find(name) == table.end()) {
        table[name] = {type, scope};
    }
}

void display() {
    int i = 1;
    cout << "\nSymbol Table:\n";
    cout << "--------------------------------------------------\n";
    cout << "Sr NO.\tName\tType\tScope\n";
    cout << "--------------------------------------------------\n";
    for (const auto &it : table) {
        cout << i << "\t" << it.first << "\t" << it.second.type << "\t" << it.second.scope << "\n";
        i++;
    }
    cout << "--------------------------------------------------\n";
}

void process(const string &program) {
    stringstream ss(program);
    string word, prevWord;
    bool isFunction = false;

    while (ss >> word) {
        if (!word.empty() && (word.back() == ';' || word.back() == '{' || word.back() == '}')) {
            if (word.back() == '{') bracketCount++;
            if (word.back() == '}') bracketCount--;
            word.pop_back();
        }

        if ((prevWord == "int" || prevWord == "float" || prevWord == "char" || prevWord == "double" || prevWord == "void") && 
            word.find('(') != string::npos) {
            word.pop_back();
            word.pop_back();
            insert(word, prevWord, "Global");
            isFunction = true;
        }
        
        else if (prevWord == "int" || prevWord == "float" || prevWord == "char" || prevWord == "double" || prevWord == "void") {
            insert(word, prevWord, bracketCount > 0 ? "Local" : "Global");
        }

        prevWord = word;
    }
}

int main() {
    string program;
    cout << "Enter your program (end input with ctrl + z then enter):\n";
    string line;
    while (getline(cin, line)) {
        program += line + " ";
    }

    process(program);
    display();

    return 0;
}

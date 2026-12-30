// Write a code to find out unterminated comment

#include <bits/stdc++.h>
using namespace std;

void process(string program)
{
    int c = 0;
    bool com = false;
    stringstream ss(program);
    string word, next;

    while (ss >> word)
    {
        for (int i = 0; i < word.length(); i++)
        {
            if (word.find("/*", i) == i)
            {
                c++;
            }
            else if (word.find("*/", i) == i)
            {
                c--;
            }

            if (word.find("//", i) == i)
            {
                com = true;
            }
        }

        word = next;
    }

    if (c == 0 || com)
    {
        cout << "Comment is okay" << endl;
    }
    else
    {
        cout << "Unterminated comment found " << endl;
    }
}

int main()
{
    string program;
    cout << "Enter your program (end input with ctrl + z then enter):\n";
    string line;
    while (getline(cin, line))
    {
        program += line + " ";
    }

    process(program);

    return 0;
}

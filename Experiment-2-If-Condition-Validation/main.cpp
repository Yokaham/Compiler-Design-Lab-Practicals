#include <bits/stdc++.h>
using namespace std;

bool isoperator(char ch)
{
    return (ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '=' || ch == '>' || ch == '<' || ch == '!');
}

bool solve(string s)
{
    int n = s.size();
    if (s.find("if(true)") == 0 || s.find("if(false)") == 0)
    {
        return true;
    }

    if (s.find("if(") == 0 && s.find(")") == n - 1)
    {
        if (!isoperator(s[3]) && (!isoperator(s[n - 2])))
        {
            for (int i = 4; i <= n - 3; i++)
            {
                if (isoperator(s[i]))
                {
                    if (s[i] == '>' || s[i] == '<')
                    {
                        if (s[i + 1] == '=')
                        {
                            if (!isoperator(s[i + 2]))
                                return true;
                            else
                            {
                                return false;
                                break;
                            }
                        }
                        if (!isoperator(s[i + 1]))
                        {
                            return true;
                        }
                        else
                        {
                            return false;
                        }
                    }
                    if ((s[i] == '=' || s[i] == '!') && s[i + 1] == '=')
                    {
                        if (!isoperator(s[i + 2]))
                            return true;
                        else
                        {
                            return false;
                            break;
                        }
                    }
                }
            }
        }
    }

    return false;
}

int main()
{
    string str;
    cout << "Enter an if statement:" << endl;
    getline(cin, str);

    if (solve(str))
    {
        cout << "Valid" << endl;
    }
    else
    {
        cout << "Invalid" << endl;
    }

    return 0;
}

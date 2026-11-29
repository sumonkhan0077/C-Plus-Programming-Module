
#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;

    while (getline(cin, s))
    {
        string word = "";

        for (int i = 0; i <= s.size(); i++)
        {
            if (s[i] == ' ' || s[i] == '\0')
            {
                sort(word.begin(), word.end());

                cout << word;

                if (s[i] == ' ')
                    cout << " ";

                word = "";
            }
            else
            {
                word += s[i];
            }
        }

        cout << endl;
    }

    return 0;
}

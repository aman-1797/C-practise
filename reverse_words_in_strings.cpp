#include <iostream>
#include <algorithm>
#include <string>
using namespace std;
int main()
{
    string s = " the pen";

    int n = s.length();
    string ans = "";
    reverse(s.begin(), s.end()); // first we will reverse string,
    for (int i = 0; i < n; i++)
    {
        string word = ""; // inside for loop so that it can upadate word after everytime space occur and word changes
        while (i < n && s[i] != ' ')
        {
            word += s[i]; // taking reverse words, caused due to reverse string, until _  comes and words break
            i++;
        }
        reverse(word.begin(), word.end()); // then we will reverse the word we obtained
        if (word.length() > 0)
        { // if we get empty word then it will not include extra spaces
            ans += " " + word;
        }
    }

        cout<<ans.substr(1)<<endl;
        return 0;
    }

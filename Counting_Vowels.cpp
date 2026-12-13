#include <iostream>
#include <string>
#include <cctype>
using namespace std;
bool isVowel(char c) 
{
    c = tolower(c);
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}
int countVowels(const string& s, int idx) {
    if (idx == s.length()) 
    {
        return 0;
    }
    return (isVowel(s[idx]) ? 1 : 0) + countVowels(s, idx + 1);
}
int main()
 {
    string s;
    getline(cin, s);
    cout << countVowels(s, 0) << endl;
    return 0;
}
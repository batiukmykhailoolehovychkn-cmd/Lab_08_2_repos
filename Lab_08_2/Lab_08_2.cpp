#include <iostream>
#include <string>

using namespace std;

// ‘ункц≥€ дл€ п≥драхунку сл≥в, що починаютьс€ з л≥тери 'b'
size_t CountWordsStartingWithb(const string s)
{
    size_t count = 0;
    size_t start = 0;
    size_t finish;

    // ЎукаЇмо перший символ, що не Ї проб≥лом (початок слова)
    while ((start = s.find_first_not_of(" ", start)) != string::npos)
    {
        // «находимо к≥нець поточного слова (перший проб≥л п≥сл€ початку)
        finish = s.find_first_of(" ", start + 1);
        if (finish == string::npos) // якщо проб≥л≥в б≥льше немаЇ, це останнЇ слово
            finish = s.length();

        // ѕерев≥р€Їмо, чи починаЇтьс€ слово з 'b'
        if (s[start] == 'b')
            count++;

        // ѕереходимо до пошуку наступного слова
        start = finish;
    }

    return count;
}

int main()
{
    string str;
    cout << "Enter string:" << endl;
    getline(cin, str); // «читуЇмо весь р€док з проб≥лами

    size_t result = CountWordsStartingWithb(str);

    cout << "Number of words starting with 'b': " << result << endl;

    return 0;
}
/*
5. Napišite funkcije
◦ std::string with_separators(std::string digits) koja broju zapisanom kao
string umeće točku ispred svake skupine od tri znamenke, gledano s desna (insert);
broj može biti negativan,
◦ std::string without_separators(std::string text) koja uklanja sve točke (find, erase).
"1234567" -> "1.234.567" "-1234567" -> "-1.234.567"
"100000" -> "100.000" "1.234.567" -> "1234567"
*/

#include <iostream>
#include <string>
using namespace std;

string with_separators(string digits)
{
    int pocetak = 0;

    if (digits[0] == '-')
        pocetak = 1;

    for (int i = digits.length() - 3; i > pocetak; i -= 3)
    {
        digits.insert(i, ".");
    }

    return digits;
}

string without_separators(string text)
{
    size_t pozicija;

    while ((pozicija = text.find('.')) != string::npos)
    {
        text.erase(pozicija, 1);
    }

    return text;
}


int main()
{
    cout << with_separators("1234567") << endl;
    cout << with_separators("-1234567") << endl;
    cout << without_separators("1.234.567") << endl;

    return 0;
}
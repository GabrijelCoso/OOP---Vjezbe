#include <iostream>
#include <string>
#include <vector>
using namespace std;

vector<string> split_words(const string& text)
{
    vector<string> rijeci;
    size_t pocetak = 0;
    size_t kraj;

    while ((kraj = text.find(' ', pocetak)) != string::npos)
    {
        if (kraj > pocetak)
            rijeci.push_back(text.substr(pocetak, kraj - pocetak));

        pocetak = kraj + 1;
    }

    if (pocetak < text.length())
        rijeci.push_back(text.substr(pocetak));

    return rijeci;
}

int main()
{
    string text;
    getline(cin, text);

    vector<string> rijeci = split_words(text);

    string najdulja = rijeci[0];

    for (const string& r : rijeci)
    {
        if (r.length() > najdulja.length())
            najdulja = r;
    }


    string obrnuto;

    for (int i = rijeci.size() - 1; i >= 0; i--)
    {
        obrnuto += rijeci[i];

        if (i > 0)
            obrnuto += "-";
    }

    string prva = rijeci[0];

    for (const string& r : rijeci)
    {
        if (r < prva)
            prva = r;
    }

    cout << "broj rijeci: " << rijeci.size() << endl;
    cout << "najdulja: " << najdulja << endl;
    cout << obrnuto << endl;
    cout << "prva po abecedi: " << prva << endl;

    return 0;
}
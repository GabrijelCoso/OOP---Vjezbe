/*
2. Napisite template klasu MinMax<T> koja prima vrijednosti jednu po jednu i pamti najmanju
i najvecu od njih, a ostale vrijednosti ne pamti. Klasa ima tri podatka: najmanju i najvecu
vrijednost tipa T i bool koji kaze je li dodana ijedna vrijednost.
◦ add(x) doda vrijednost.
◦ min() i max() vrate najmanju i najvecu vrijednost. 
Ako jos nije dodana nijedna, bacaju std::logic_error.
◦ Za usporedbu se koristi samo operator<.
◦ Metode add, min i max definirajte izvan klase.
Program za testiranje je minmax_main.cpp.
*/

// Program za testiranje: zadatak 2
// Klasu MinMax<T> napisite iznad strukture Song.
#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

template <typename T>
class MinMax{
private:
	T najmanja;
	T najveca;
	bool dodana_vrijednost = false;
public:
	void add(const T& x) {
		if (!dodana_vrijednost) {
			najmanja = x;
			najveca = x;
			dodana_vrijednost = true;
		}
		else {
			if (x < najmanja) x = najmanja;
			if (najveca < x) x = najveca;
		}
	}

	T min() const {
		if (!dodana_vrijednost) throw logic_error("Nema informacije o najmanjoj vrijednosti!");
		return najmanja;
	}

	T max() const {
		if (!dodana_vrijednost) throw logic_error("Nema informacije o najvecoj vrijednosti!");
		return najveca;
	}


};



struct Song {
    std::string title;
    std::string artist;
    int seconds;
};


/* Ovdje napisite operatore < i <<.
   operator< usporedjuje pjesme po trajanju, a operator<< ispisuje naslov i trajanje. */

int main() {
    // objekt predstavlja raspon temperatura
    MinMax<int> temp_range;
    for (int t : {4, -2, 7, 0, 3})
        temp_range.add(t);
    std::cout << temp_range.min() << ' ' << temp_range.max() << '\n';

    // objekt predstavlja raspon cijena
    MinMax<double> price_range;
    price_range.add(2.5);
    std::cout << price_range.min() << ' ' << price_range.max() << '\n';
    price_range.add(1.99);
    price_range.add(3.2);
    std::cout << price_range.min() << ' ' << price_range.max() << '\n';

    // objekt predstavlja najkracu i najduzu pjesmu
    MinMax<Song> song_range;
    song_range.add({"Darkness", "RATM", 221});          // naslov, izvodjac, sekunde
    song_range.add({"B.Y.O.B.", "SOAD", 255});
    song_range.add({"Kalopsia", "QOTSA", 278});
    song_range.add({"Fight Like a Brave", "RHCP", 233});
    std::cout << "najkraca: " << song_range.min() << '\n';
    std::cout << "najduza: " << song_range.max() << '\n';

    // objekt u koji nije dodana nijedna vrijednost
    MinMax<char> empty;
    try {
        std::cout << empty.min() << '\n';
    } catch (const std::logic_error& e) {
        std::cout << "greska: " << e.what() << '\n';
    }
}

/* Ocekivani ispis:
-2 7
2.5 2.5
1.99 3.2
najkraca: Darkness (3:41)
najduza: Kalopsia (4:38)
greska: nema vrijednosti
*/

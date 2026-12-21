/*
1. Pomoću funkcije input_vector iz prošle vježbe unesite vektor cijelih brojeva, a zatim
broj k > 0. Koristeći STL algoritme i lambda izraze:
◦ prebrojite negativne brojeve,
◦ pronađite prvi višekratnik broja k i njegovu poziciju; ako ga nema, ispišite poruku,
◦ pronađite najmanji i najveći broj i njihove pozicije,
◦ uklonite sve višekratnike broja k i ispišite vektor.
Unesite brojeve (0 za kraj): 12 -7 9 4 -3 15 8 0
k: 3
negativnih: 2
prvi visekratnik od 3: 12 (pozicija 0)
min -7 (pozicija 1), max 15 (pozicija 5)
bez visekratnika: -7 4 8
*/

#include <iostream>
#include <vector>
#include <algorithm>
#include <iterator>

using namespace std;

void input_vector(vector<int>& v) {
	int broj;
	while (true) {
		cin >> broj;
		if (broj == 0) break;
		v.push_back(broj);
	}
}

void print_vector(vector<int> &brojevi){
    cout << "Vector:";
    for (int i : brojevi){
        cout<< " " << i << " ";
    }
    cout << endl;
}

int count_negative(const vector<int>& brojevi) {
    return count_if(brojevi.begin(), brojevi.end(), [](int x) {
        return x < 0;
    });
}

void first_multiple(const vector<int>& brojevi, int k) {
    auto it = find_if(brojevi.begin(), brojevi.end(), [k](int x) {
        return x % k == 0;
    });

    if (it != brojevi.end()) {
        cout << "Prvi visekratnik: " << *it << " (pozicija " << distance(brojevi.begin(), it) << ")" << endl;
    }
    else {
        cout << "Nema visekratnika." << endl;
    }
}

void print_min_max(const vector<int>& brojevi) {
    if (brojevi.empty()) {
        cout << "Vektor je prazan." << endl;
        return;
    }

    auto min_it = min_element(brojevi.begin(), brojevi.end());
    auto max_it = max_element(brojevi.begin(), brojevi.end());

    cout << "min " << *min_it
         << " (pozicija " << distance(brojevi.begin(), min_it) << "), ";

    cout << "max " << *max_it
         << " (pozicija " << distance(brojevi.begin(), max_it) << ")" << endl;
}

void remove_multiples(vector<int>& brojevi, int k) {
    brojevi.erase(
        remove_if(brojevi.begin(), brojevi.end(), [k](int x) {
            return x % k == 0;
        }),
        brojevi.end()
    );
}


int main(){
    int k = 0;
    vector<int> brojevi;    

    cout << "Unesi brojeve u vector:";
    input_vector(brojevi);
    print_vector(brojevi);
    
    cout << "Unesi broj k:" << " ";
    cin >> k;
    
    cout << "negativnih: " << count_negative(brojevi) << endl;

    first_multiple(brojevi, k);

    print_min_max(brojevi);

    remove_multiples(brojevi, k);

    cout << "bez visekratnika: ";
    print_vector(brojevi);

    return 0;
}
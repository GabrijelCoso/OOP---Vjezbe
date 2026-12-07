/*
4. Napišite funkciju bool split_email(const std::string& email, std::string& user,std::string& domain) 
koja e-mail adresu dijeli na korisničko ime (dio prije @) i domenu (dio iza @). 
Funkcija vraća false ako adresa nije ispravna:
◦ nema znaka @ ili ih ima više (find, rfind),
◦ @ je na početku ili na kraju,
◦ u domeni nema točke.
Adresu korisnik unosi kao cijeli redak (std::getline).
"ana.horvat@oss.unist.hr" -> korisnik: ana.horvat, domena: oss.unist.hr
"ana@horvat@oss.unist.hr" -> neispravna adresa
"ana.horvat@oss" -> neispravna adresa
*/

#include <iostream>
#include <string>
using namespace std;

bool split_email(const string& email, string& user, string& domain) {
	size_t pozicija = email.find('@');
	if (pozicija == string::npos ||
		email.find('@', pozicija + 1) != string::npos ||
		pozicija == 0 || 
		pozicija == email.length() - 1
		) { return false; }

	user = email.substr(0, pozicija);
	domain = email.substr(pozicija + 1);
	
	pozicija = domain.find('.');
	if (pozicija == string::npos ||
		pozicija == 0 ||
		pozicija == domain.length() - 1
		) { return false; }

	return true;
}

int main() {
	string email, user, domain;
	cout << "Unesite e-mail adresu: ";
	getline(cin, email);
	if (split_email(email, user, domain)) {
		cout << "Korisnicko ime: " << user << endl;
		cout << "Domena: " << domain << endl;
	} else {
		cout << "Neispravna e-mail adresa." << endl;
	}
	return 0;
}
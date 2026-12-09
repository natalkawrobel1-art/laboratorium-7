// ConsoleApplication9.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std; 
void swap(int* a, int* b); 
float srednia(int* tab, int sizeoftab); 


int main() {
	//zadanie 2.1
	const int size = 3;
	int tab[size] = { 5,6,7 };
	for (int i = 0; i < 3; i++) {
		cout << "nr indeksu: " << i << "  wartosc zmiennej: " << tab[i] << endl;
	}
	int* ptr[size] = { &tab[0], &tab[1], &tab[2] };
	for (int i = 0; i < 3; i++) {
		cout << "nr indeksu: " << i << "wartosc zmiennej: " << *ptr[i] << endl;
	}
	//zadanie 2.2 
	int* p = &tab[0];
	for (int i = 0; i < 3; i++) {
		cout << "element tablicy: " << *p << endl;
		*p++;
	}
	int a = 20, b = 10;
	swap(&a, &b);
	cout << "zamienione wartosci: " << a << ", " << b;
	//zadanie 1
	int x;
	cout << "Podaj wartosc" << endl;
	cin >> x;
	int* wskaznik = &x;
	//zadanie 2 
	int jakas_tablica[10];
	for (int i = 0; i < 10; i++) {
		cout << jakas_tablica[i] << " ";
	} cout << endl;
	int* wsk = &jakas_tablica[7];
	*wsk = 77;
	for (int i = 0; i < 10; i++) {
		cout << jakas_tablica[i] << " ";
	} cout << endl;
	//zadanie 2.1 
	int tabl[10] = { 0 };
	int* wskaz = tabl;
	for (int i = 0; i < 10; i++) {
		*wsk = 9;
		*wsk++;
	}
	//zadanie 3
	int* wskaznik3;
	int n;
	cout << "Ile elementow ma miec tablica? " << endl;
	cin >> n;
	int* tablica3 = new int[n];
	for (int i = 0; i < n; i++) {
		*tablica3 = i;
		*tablica3++;
		wskaznik3++;
	}
	while (1) {
		if (wskaznik3 != 0) {
			wskaznik3--;
		}
		else {
			break;
		}
	}
	srand(time(NULL)); 
	cout << "Podaj wielkosc tablicy" << endl; 
	int nn; 
	cin >> nn; 
	int* tablica4 = new int[nn];
	for (int i = 0; i < nn; i++) {
		tablica4[i] = (rand() % 10) + 1;
	}
	int rozmiar = sizeof(tablica4)/4;
	//zadanie 5 
	int z, y; 
	cout << "Ile elementow ma miec pierwsza tablica" << endl; 
	cin >> z; 
	int* tab5_1 = new int[z]; 
	cout << "Ile elementow ma miec druga tablica" << endl; 
	cin >> y; 
	int* tab5_2 = new int[y]; 
	if (z > y) {
		for (int i = 0; i < z; i++) {
			tab5_1[i] + tab5_2[i];
		}
	}
	else {
		for (int i = 0; i < y; i++) {
			tab5_1[i] + tab5_2; 
		}
	}

}
	//zadanie 4 
	float srednia(int*tab, int sizeoftab) {
		int suma = 0; 
		for (int i = 0; i < sizeoftab; i++) {
			suma = suma + tab[i];
		} 
		float wynik = suma / sizeoftab; 
		return wynik; 
}
	//zadanie 2.3 - wskaŸniki 
	void swap(int* a, int* b) {
		int c = *a; 
		*a = *b; 
		*b = c; 
	}



#include <iostream>
#include <string>
#include "Ogrenci.h"
#include <list>
using namespace std;

void menuyuGoster() {
	cout << " * * * * * * * * *" << '\n';
	cout << " *               *" << '\n';
	cout << " *      MENU     *" << '\n';
	cout << " *               *" << '\n';
	cout << " * * * * * * * * *" << '\n';
	cout << " 1. Yeni Kayit Ekle" << '\n';
	cout << " 2. Tum Listeyi Goster" << '\n';
	cout << " 3. Ogrenci ID ile kayit Silme" << '\n';
	cout << " 4. Ogrenci ara" << '\n';
	cout << " 5. Cikis" << '\n';
}
void ogrenciEkle(list<Ogrenci>* kisi) {
	int _id;
	string _ad;
	int _not;
	cout << "Lutfen Ogrenci Id'si giriniz: " << '\n';
	cin >> _id;
	cin.ignore();
	cout << "Lutfen Ogrenci Adini giriniz: " << '\n';
	getline(cin, _ad);
	cout << "Lutfen Ogrenci sinav notunu giriniz: " << '\n';
	cin >> _not;
	kisi->push_back(Ogrenci(_id, _ad, _not));
}

void showList(list<Ogrenci>* kisi) {
	if (kisi->empty()) {
		cout << "Listeleme Yapilacak Ogrenci Bulunamadi!! Liste Bos!\n";
	}
	else {
		cout << '\n' << "- - - - Tum Ogrenci Listesi - - - -\n";
		for (const auto& it : *kisi) {
			it.bilgileriYazdir();
			cout << '\n';
			/*
			list<Ogrenci>::iterator it;
			for(it = kisi->begin(); it != kisi->end(); it++){
			it->bilgileriYaz();
			*/
		}
	}
}

void ogrenciSil(list<Ogrenci>* kisi) {
	int _id;
	cout << "Lutfen silmek istediginiz Ogrencinin Id'sini giriniz: " << '\n';
	cin >> _id;
	if (kisi->empty()) {
		cout << "Girilen ID'ye sahip bir kayit bulunamamistir!!!\n";
	}
	for (list<Ogrenci>::iterator it = kisi->begin(); it != kisi->end(); it++) {
		if (it->getId() == _id) {
			kisi->erase(it);
			cout << "Kisi Basariyla Silinmistir!!\n";
			return;
		}
	}
	cout << "Girilen ID'ye sahip bir kayit bulunamamistir!!!\n";
	
}

void ogrenciAra(list<Ogrenci>* kisi) {
	int _id;
	cout << "Lutfen aramak istediginiz Ogrencinin Id'sini giriniz: " << '\n';
	cin >> _id;
	if (kisi->empty()) {
		cout << "Girilen ID'ye sahip bir kayit bulunamamistir!!!\n";
	}
	else {
		for (const auto& it : *kisi) {
			if (it.getId() == _id) {
				it.bilgileriYazdir();
				return;
			}
		}
		cout << "Girilen ID'ye sahip bir kayit bulunamamistir!!!\n";
	}
}

int main() {
	int secim = 0;
	list<Ogrenci>* ogrenciList = new list<Ogrenci>();
	do{
		menuyuGoster();
		cout << " Lutfen 1-5 arasinda secim yapiniz: ";
		cin >> secim;
		switch (secim) {
		case 1: { 
			ogrenciEkle(ogrenciList);
			break;
		}
		case 2: 
			showList(ogrenciList);
			break;
		case 3: 
			ogrenciSil(ogrenciList);
			break;
		case 4:
			ogrenciAra(ogrenciList);
			break;
		case 5:
			cout << "Programdan cikis yapildi...";
			break;
		default:
			cout << "Yanlis secim yaptiniz!!! Lutfen 1-5 arasi bir deger ile islem yapiniz!!\n";
		}

	} while (secim != 5);
	delete ogrenciList;
	
	
	return 0;

}
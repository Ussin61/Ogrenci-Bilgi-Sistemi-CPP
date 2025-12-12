#include <iostream>
#include "Ogrenci.h"

using namespace std;

Ogrenci::Ogrenci(int _id = 0, string _ad = "", int _not = 0) : id(_id), ad(_ad), sinavNot(_not) {}

void Ogrenci::setId(int _id) {
	id = _id;
}

void Ogrenci::setAd(string _ad) {
	ad = _ad;
}

void Ogrenci::setNot(int _not) {
	sinavNot = _not;
}

int Ogrenci::getId()const {
	return id;
}

string Ogrenci::getAd()const {
	return ad;
}

int Ogrenci::getNot()const {
	return sinavNot;
}

void Ogrenci::bilgileriYazdir()const {
	cout << "\n Ogrencinin ID'si: " << id << ", Ogrencinin ismi: " << ad << ", Ogrencinin sinav notu: " << sinavNot <<
		'\n';
}
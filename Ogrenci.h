#pragma once

#include <iostream>

using namespace std;

class Ogrenci {
	
private:
	int id;
	string ad;
	int sinavNot;

public:

	Ogrenci(int _id, string _ad, int _not);
	void setId(int _id);
	void setAd(string _ad);
	void setNot(int _id);
	int getId() const;
	string getAd()const;
	int getNot()const;
	void bilgileriYazdir()const;
};


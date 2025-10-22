// HesapMakinesi.cpp : Bu dosya 'main' islevi iceriyor. Program yurutme orada baslayip biter.
//

#include <iostream>
using namespace std;
int main()
{
    float sayi1, sayi2;
    float sonuc;
    char Operator;

    cout << "Hesap makinesi islemleriniz icin" << endl;
    cout << "birinci sayiyi giriniz: ";
    cin >> sayi1;

    cout << "ikinci sayinizi giriniz: ";
    cin >> sayi2;

    cout << "Operator:";
    cin >> Operator;


    switch (Operator) {
    case '+':
        sonuc = sayi1 + sayi2;
        break;
    case '-':
        sonuc = sayi1 - sayi2;
        break;
    case '*':
        sonuc = sayi1 * sayi2;
        break;
    case '/':
    	if (sayi2 == 0){
    		cout<<"ERROR! Sifira bolme yapilamaz!"<<endl;
    		return 0;
		}
		else
			sonuc = sayi1 / sayi2;
			break;
	default:
		cout<<"Gecersiz operator!"<< endl;
		return 0;
    }
    cout << "Sonuc: " << sonuc<<endl;
    return 0;
}

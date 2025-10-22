// HesapMakinesi.cpp : Bu dosya 'main' işlevi içeriyor. Program yürütme orada başlayıp biter.
//

#include <iostream>
using namespace std;
int main()
{
    float sayi1, sayi2;
    float sonuc;
    char Operator;

    cout << "Hesap makinesi işlemleriniz için" << endl;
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
    
        

    }
    cout << "Sonuc: " << sonuc;

    
}

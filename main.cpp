#include <iostream>
using namespace std;

void decimalToBinary(int n) {
    // Standart bir 'int' genellikle 32 bittir.
    // En soldaki bitten (31. bit) başlayıp en sağa (0. bit) kadar döneriz.
    for (int i = 31; i >= 0; i--) {
        
        // 1. ADIM: Sayıyı 'i' kadar sağa kaydır.
        // Bu işlem, kontrol etmek istediğimiz biti en sağa (LSB'ye) getirir.
        int k = n >> i;

        // 2. ADIM: Son biti kontrol et.
        // Sayıyı 1 ile VE (&) işlemine sokarsak, sadece en sağdaki bit kalır.
        if (k & 1)
            cout << "1";
        else
            cout << "0";
            
        // Okunabilirliği artırmak için her 4 bitte bir boşluk bırakalım (Opsiyonel)
        if (i % 4 == 0) cout << " ";
    }
    cout << endl;
}

int main() {
    int sayi;
    cout << "Bir sayi girin: ";
    cin >> sayi;

    cout << "Binary karsiligi: ";
    decimalToBinary(sayi);

    return 0;
}
#include <iostream>

using namespace std;

int main(){
    int saque;
    int nota_1 = 0, nota_5 = 0, nota_10 = 0, nota_20 = 0, nota_50 = 0, nota_100 = 0;

    cout << "--- CAIXA ELETRONICO ---" << endl;
    cout << "Digite o valor do saque: ";
    cin >> saque;

    while (saque > 0){
        if (saque >= 100){
            saque -= 100;
            nota_100++;
        } else if (saque >= 50){
            saque -= 50;
            nota_50++;
        } else if (saque >= 20) {
            saque -= 20;
            nota_20++;
        } else if (saque >= 10) {
            saque -= 10;
            nota_10++;
        } else if (saque >= 5) {
            saque -= 5;
            nota_5++;
        } else {
            saque -= 1;
            nota_1++;
        }
    }

    if (nota_100 > 0 ) cout << nota_100 << " nota(s) de R$100" << endl;
    if (nota_50 > 0) cout << nota_50 << " nota(s) de R$50" << endl;
    if (nota_20 > 0) cout << nota_20 << " nota(s) de R$20" << endl;
    if (nota_10 > 0) cout << nota_10 << " nota(s) de R$10" << endl;
    if (nota_5 > 0) cout << nota_5 << " nota(s) de R$5" << endl;
    if (nota_1 > 0) cout << nota_1 << " nota(s) de R$1" << endl;


    return 0;
}
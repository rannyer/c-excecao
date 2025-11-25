#include <iostream>
#include <stdexcept>
using namespace std;

double sacar(double saldo, double valor){
    if(valor <= 0){
        throw invalid_argument("O valor do saque deve ser positivo.");
    }
    if(valor > saldo){
        throw runtime_error("Saldo insuficiente para o saque.");
    }
    return saldo - valor;
}

int main() {
    double saldo = 1000.0;
   

    while(true){
        double valorSaque;
        cout << "Digite o valor do saque (ou 0 para sair): ";
        cin >> valorSaque;
        if(valorSaque == 0){
            break;
        }
        try {
            saldo = sacar(saldo, valorSaque);
            cout << "Saque realizado com sucesso. Saldo restante: " << saldo << endl;
        } catch (const exception& e) {
            cout << e.what() << endl;
        }
    }
   

    return 0;
}
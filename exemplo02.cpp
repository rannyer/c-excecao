#include <iostream>
#include <vector>
#include <stdexcept>
using namespace std;

int main(){
    try{
        vector<int> numeros = {1, 2, 3};

        cout << "Acessando o primeiro elemento: " << numeros.at(0) << endl;
        cout << "Acessando o quarto elemento: " << numeros.at(3) << endl;

    } catch (const out_of_range& e) {
        cout << "Erro: indice fora do limite do vetor " << endl;
    } catch (const exception& e) {
        cout << "Erro generico: " << e.what() << endl;
    }
}
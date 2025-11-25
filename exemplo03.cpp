#include <fstream>
#include <iostream>
#include <stdexcept>
using namespace std;

void lerArquivo(const string& nomeArquivo) {
    ifstream arq(nomeArquivo);
    if(!arq.is_open()) {
        throw runtime_error("Nao foi possivel abrir o arquivo: " + nomeArquivo);
    }
}

void alocarEspaco() {
    try{
        int* p = new int[1000000000000]; // Tentativa de alocar uma grande quantidade de memoria
    }catch (const bad_alloc& e){

        cout << "Erro de alocacao de memoria: " << e.what() << endl;
    }
}

bool enviarMensagem(string texto){
    if(texto.empty()){
        throw logic_error("O texto da mensagem nao pode ser vazio.");
    }
    return true;
}


int main(){
    try{
        enviarMensagem("");
    } catch (const exception& e){
        cout << "Erro: " << e.what() << endl;
    }
    return 0;
}

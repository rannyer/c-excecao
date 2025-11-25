#include <iostream>
using namespace std;


int dividir(int x, int y) {
    if(y == 0) {
        throw runtime_error("Division by zero is not allowed.");
    }
    return x / y;
}

int main() {
    try{
        int a = 1000000000000;
        int b = 0;
        cout << "Result: " << dividir(a, b) << endl;
    } catch (const exception& e) {
        cout << "DEU ERRADO"<< endl;
    }

    return 0;
}
#include <iostream>
using namespace std;

int main(){
    
    int * var = new int; //reserva espacio
    
    *var = 2; //usa el espacio
    
    cout << *var;
    
    delete var; // libera el espacio
    
    cout << " , " << *var;
    
    return 0;
}
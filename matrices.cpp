#include <iostream>
using namespace std;

int main(){
    
    //matriz simple
    int arr[2] = {5, 4};
    
    //matriz compleja
    int arr2[2][3] = {{2,3,4}, {5,6,7}};
    
    int sum = 0;
    
    for(int i = 0; i < 2; i += 1){
        
        sum += arr[i];
        
    }
    
    cout << "Suma primera matriz: " << sum;
    
    cout << " Fila 1, columna 1 de la segunda matriz: " << arr2[1][1];
    
    return 0;
}
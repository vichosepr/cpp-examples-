#include <iostream>
using namespace std;

int main(){
    
    int * arr = new int[8];
    
    arr[0] = 1;
    arr[1] = 2;
    cout << arr[0] << " , " << arr[1];
    
    delete[] arr;
    
    cout << " Delete " << arr[0] << " , " << arr[1];
    
    return 0;
}
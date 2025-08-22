#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void create(int*& arr, int n){
    arr = new int[n];
    srand(time(0)); // seed random
    for(int i = 0; i < n; i++){
        arr[i] = rand() % 100;
    }
}

void print(int* &arr, int n){
    cout << "{";
    for(int i = 0; i < n; i++){
        cout << arr[i];
        if(i != n-1) cout << ", ";
    }
    cout << "}" << endl;
}

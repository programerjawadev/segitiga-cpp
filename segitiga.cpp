#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "masukan panjang pola : ";
    cin >> n;
    cout << "pola 1" << endl << endl;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j<= i; j++){
            cout << "*";
        }
        cout << endl;
    }
    cout << endl;
    cout << "pola 2" << endl << endl;
    for(int i = 1; i <= n; i++){
        for(int j = n; j >= i; j--){
            cout << "*";
        }
        cout << endl;
    }
    cout << endl;
    cout << "pola 3" << endl << endl;
    for(int i = 1; i <= n; i++){
        for(int j = n; j >= i; j--){
            cout << " ";
        }
        for(int j = 1; j <= i; j++){
            cout << "*";
        }
        cout << endl;
    }

    cout << endl;
    cout << "pola 4" << endl << endl;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= i; j++){
            cout << " ";
        }
        for(int j = n; j >= i; j--){
            cout << "*";
        }
        cout << endl;
    }
    cout << endl;
    cout << "pola 5" << endl << endl;
    for(int i = 1; i <= n; i++){
        for(int j = n; j >= i; j--){
            cout << " ";
        }
        for(int j = 1; j <= i; j++){
            cout << "*";
        }
        for(int j = 1; j <= i; j++){
            cout << "*";
        }
        for(int j = n; j >= i; j--){
            cout << " ";
        }
        cout << endl;
    }

}
#include<iostream>
using namespace std;
int main(){
    int a , b , c;

    cout << "Enter number 1 = " << endl;
    cin >> a;

    cout << "Enter number 2 = " << endl;
    cin >> b;

    cout << "Enter number 3 = " << endl;
    cin >> c;

    if( a >= b && a >= c){
        cout << " Largest number = "<<a<<endl;
    } 
    else if( b >= a && b >= c){
        cout << "Largest number = "<< b<<endl;
    }
    else{
        cout << "Largest number = "<<c<<endl;
    }
    return 0;


}
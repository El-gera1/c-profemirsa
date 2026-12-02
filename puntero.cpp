#include <iostream>
using namespace std;

void puntero1(){
    int s = 80;
    int*  sc = &s;

    cout <<" add: "<< *sc;
}
int main(){

    int  t = 35;
    int* t2 = &t;
    int t3 = *t2;

    *t2 = 100;



    cout <<" temperatura:  "<< t2;

    cout <<" temperatura:  "<< *t2;
    
    return 0;

}
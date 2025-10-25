#include <iostream>

using namespace std;

int product(int x, int y){
    return x * y;
}

int main(){

    int a = 020;
    int b = 060;

    int hex_a = 0xFE;
    int hex_b = 0xABC;

    cout << "Product of 020 and 060 = " << product(a, b) << endl;
    cout << "Product of 0xFE and 0xABC = " << product(hex_a, hex_b) << endl;

}
#include <iostream>
#include "mathUtils.h"
using namespace std;

int main() {
    int x = 10;
    int y = 5;
    cout << "addition: " << add(x, y) << endl;      
    cout << "Subtract: " << subtract(x, y) << endl;  
    cout << "multiply: " << multiply(x, y) << endl; 
    return 0;
}
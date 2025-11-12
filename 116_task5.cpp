#include <iostream>
using namespace std;

int main() {
    int h;
    cout << "Enter maximum height:";
    cin >> h;
    
    cout << "Height after hour 1:" << h << endl;
    cout << "Height after hour 1:" << h + h*0.5 << endl;
    cout << "Height after hour 2:" << h + h*0.5 + h*0.25 << endl;
    return 0;
}
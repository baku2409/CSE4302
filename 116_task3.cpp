#include <iostream>
using namespace std;

int main() {
    float kmh;
    float ms = 0;
    cin >> kmh;
    ms = (1.0) * (5 * kmh) / 8.0;
    cout << ms << endl;
    return 0;
}
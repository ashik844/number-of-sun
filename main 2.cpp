#include <iostream>
#include <string>
using namespace std;

int main() {
    string number;
    cin >> number;

    
    for (char digit : number) {
        cout << digit << endl;
    }

    return 0;
}

#include <iostream>
#include <stack>
using namespace std;

int main() {
    system ("cls");
    stack<int> tumpukan;
    int input;
    
    while (cin >> input) {
        tumpukan.push(input);
    }

    while (!tumpukan.empty()) {
        cout << tumpukan.top() << " ";
        tumpukan.pop();
    }

    cout << endl;
    return 0;
}    
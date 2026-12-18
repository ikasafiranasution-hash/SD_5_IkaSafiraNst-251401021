#include <iostream>
#include <queue>
using namespace std;

int main() {
    system ("cls");
    queue<int> antrean; //queue adalah sintaks dan class dari library #include <queue>
    int input;

    while (cin >> input) {
        antrean.push(input);
    }

    while (!antrean.empty()) {
        cout << antrean.front() << " ";
        antrean.pop();
    }

    cout << endl;
    return 0;
}    
#include <iostream>
using namespace std;

int main()
 {
    int x, y;

    cout << "\n\n\t\t\t  \033[31mWelcome to Data Limit Checker Program\n";
    cout << "\n\n\t\t\t\t\033[32mData limit (MB): \033[0m";
    cin >> y; 

    cout << "\033[0m\n\n\t\t\t\t\033[32mEnter your data used (MB): \033[0m";
    cin >> x; 

    int counter = 0;


    for (int i = 1; i <= x; i++) {
        counter++;
        if (counter == y) {
            break;
        }
    }

    if (x < y) {
        cout << "\n\n\t\t\t\tData used: " << x << " MB! Continue usage...\n";
    } else if (x == y) {
        cout << "\n\n\t\t\t\t\033[31mData limit reached! Turning off mobile data...\n";
    } else {
        cout << "\n\n\t\t\t\t\033[31mYou have exceeded your data limit! Mobile data turned off.\n";
    }

    cout << "\n\n\t\t\t\t=====================\n\n";
    return 0;
}

#include <iostream>
#include <vector>

using namespace std;
using std::vector;

int main() {

    cout << "Updated" << endl;

    int size = 0;
    cout << "How big do you want the vector?" << endl;
    cin >> size;

    vector<int> x(size);
    cout << "Vector Size:" << x.size() << endl;
    int limit = x.size();
 
    cout << "Fill the vector." << endl;
    for (int i = 0; i < limit; i++) {
        int temp = 0;
        cin >> temp;
        x.at(i) = temp;
        cout << "Next Number:" << endl; 
    }

    int usrNum;

    cout << "Enter a Number:"  << endl;
    cin >> usrNum;

    cout << "Here is your vector" << endl;
    for (int i = 0; i < limit; i++) {
        cout << x.at(i) << ", " ;
    }

    cout << endl;

    bool checker = true;

    while (checker) {
        for (int i = 0; i < limit; i++) {
            if (usrNum == x.at(i)) {
                cout << "There is a match" << endl;
                checker = false;
                break;
            }

            if ( i == (limit - 1)) {
                cout << "There was not a match" << endl;
                checker = false;
            }
           
        }
        
    }


    return 0;
}
#include <iostream>
#include <iomanip>
using namespace std;

const int SIZE = 25;
const int MIN = -5;
const int MAX = 12;

int sumElements(int t[], int i) {
    if (i == SIZE) return 0;

    int sum = sumElements(t, i + 1);

    if (!(t[i] < 0 || t[i] % 2 != 0)) {
        sum += t[i];
    }

    return sum;
}

int countElements(int t[], int i) {
    if (i == SIZE) return 0;

    int count = countElements(t, i + 1);

    if (!(t[i] < 0 || t[i] % 2 != 0)) {
        count += 1;
    }

    return count;
}


void replaceZeros(int t[], int i) {
    if (i == SIZE) return;

    if (!(t[i] < 0 || t[i] % 2 != 0)) {
        t[i] = 0;
    }

    replaceZeros(t, i + 1);
}

int main() {
    int t[SIZE];

  
    for (int i = 0; i < SIZE; i++) {
        t[i] = MIN + (i * 3) % (MAX - MIN + 1);
    }

    cout << "Pochatkovuy masuv:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << setw(3) << t[i] << " ";
    }
    cout << endl;

    int sum = sumElements(t, 0);      
    int count = countElements(t, 0);  
    replaceZeros(t, 0);               

    cout << "\nSumma znaydenuh elementiv: " << sum << endl;
    cout << "Kilkist znaydenuh elementiv: " << count << endl;

    cout << "\nModufikovanuy masuv:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << setw(3) << t[i] << " ";
    }
    cout << endl;

    return 0;
}





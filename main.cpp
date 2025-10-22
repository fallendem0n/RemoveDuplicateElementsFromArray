#include <iostream>
#include <vector>
#include <set> // Sadece set kullanmak yeterli

using namespace std;

int main() {
    int n;
    cout << "How many numbers? ";
    cin >> n;

    // std::set, elemanlarý otomatik olarak benzersiz ve sýralý tutar
    set<int> uniqueNumbers;

    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; ++i) {
        int num;
        cin >> num;
        uniqueNumbers.insert(num); // Sadece sete ekle, gerisini o halleder
    }

    // Girdi: 1 5 2 5 1 4
    // Setin içi: {1, 2, 4, 5}

    cout << "Unique numbers (sorted): ";
    for (int num : uniqueNumbers) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Masukkan ukuran array: ";
    cin >> n;

    int *arr = new int[n];   

    
    cout << "Masukkan elemen array: ";
    for (int i = 0; i < n; i++) {
        cin >> *(arr + i);   
    }

    cout << "Array sebelum dibalik: ";
    for (int i = 0; i < n; i++) {
        cout << *(arr + i) << " ";
    }
    cout << endl;

    
    int *awal = arr;          
    int *akhir = arr + n - 1; 

    while (awal < akhir) {
        int temp = *awal;
        *awal = *akhir;
        *akhir = temp;

        awal++;   
        akhir--;  
    }

   
    cout << "Array sesudah dibalik: ";
    for (int i = 0; i < n; i++) {
        cout << *(arr + i) << " ";
    }
    cout << endl;

    delete[] arr; 
    return 0;
}

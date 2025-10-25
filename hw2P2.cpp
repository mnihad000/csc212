#include <iostream>
using namespace std;

float average(int *a, int b){
    int sum = 0;
    for (int i = 0; i<b; i++){
        sum = sum + a[i];
    }
    float average_answer = (float) sum / b;
    return average_answer;
}

int main(){
    cout << "Name: Mohammed Nihad  " << __FILE__ << "  " << __DATE__ << endl;
    int size;
    cout<< "enter number of elements ";
    cin >> size;

    int *arr = new int[size];

    cout << "Enter" << size << " integers to compute: ";
    for (int i = 0; i < size; i++){
        cin >> arr[i];

    }
    float ans= average(arr, size);
    cout << "average is: " << ans << endl;

    return 0;
}

#include <iostream> 
using namespace std;

class Date{
    private:
    int D;
    int M;
    int Y;

    public:
    Date(){
        D = 1;
        M = 1;
        Y = 1;
        cout << "constructor called";
    }

    Date(int d1, int m1, int y1){
        D = d1 % 30;
        if (D == 0){
        D = 30;
        }
        M = m1 % 12;
        if (M == 0){
            M = 12;
        }
        Y = y1;
        cout << "paratemerized constructor is called";
        
    }

    Date (const Date &rhs){
        D = rhs.D;
        M =rhs.M;
        Y =  rhs.Y;
        cout << "copy constructor";
    }

    ~Date(){
        cout << "destructor ";
        print();
    }

    void operator = (const Date &rhs){
        D = rhs.D;
        M= rhs.M;
        Y = rhs.Y;
        cout << "assignment operator";
    }

    Date operator+(const int days) const{
        Date temp;
        temp.D = (D+ days) % 30;
        temp.M = M;
        temp.Y = Y;
        cout << " operator+ claed";
        return temp;
    }
    int operator-(const Date &rhs) const{
        int diff = (D - rhs.D);
        if (diff< 0){
            diff = diff + 30;
        }
        cout << "operator-";
    }

    void setval(int D1, int M1, int Y1){
        D = D1 % 30; if (D == 0) D = 30;
        M = M1 % 12; if (M == 0) M = 12;
        Y = Y1;
    }

    friend Date operator+ (int num, const Date &rhs);
    friend ostream& operator << (ostream &os, const Date &rhs);

    Date operator+(int num, const Date &rhs){
        Date temp(rhs);
        temp.D = (tem.D + num) % 30;
        if (temp.D == 0) {
            temp.D = 30;
        }
        cout << "friend operator+, int + date";
        return temp
    }

    ostream& operator<< (ostream &os, const Date &rhs){
        os << rhs.D << "/" << rhs. M << "/" << rhs.Y;
        return os;
    }
};

int main(){

    string Name("Mohammed Nihad");
    cout << "------------------------------------------------------------------------------\n"; 
    cout << "Name: " << Name << endl;
    cout << "FILE: " << __FILE__ << " DATE: " << __DATE__ << endl;
    cout << "------------------------------------------------------------------------------\n";
    Date a(13,4,2025), b(4,15,2020), c, d;
    int days = a - b;
    cout << "#days difference: " << days << endl;

    c = a + 18;
    cout << "c = a + 18 -> " << c << endl;

    d = 18 + a;
    cout << "d = 18 + a -> " << d << endl;

    // Array on stack
    Date X[5];
    for (int i = 0; i < 5; i++) {
        X[i].setValue(5 + 5*i, 2, 2025);
    }
    cout << "\nArray X (stack):\n";
    for (int i = 0; i < 5; i++)
        cout << X[i] << endl;

    // Array on heap
    Date* heapArr = new Date[4];
    for (int i = 0; i < 4; i++) {
        heapArr[i].setVal(6*(i+1), 3, 2025);
    }
    cout << "\nArray on Heap:\n";
    for (int i = 0; i < 4; i++)
        cout << heapArr[i] << endl;

    
    return 0;
    

}

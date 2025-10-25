#include <iostream>
#include <string>

using namespace std;

class String{
    private:
    string text;

    public:
    String (string s){
        text = s;
    }

    string reverse(){
        string reversed = "";
        for (int i = text.length()-1; i>= 0; --i){
            reversed = reversed + text[i];
        }
        return reversed;
    }
    bool ispalindrome(){
        string reversed = reverse();
        return (text == reversed);
    }
};

int main(){
    cout << "Name: Mohammed Nihad  " << __FILE__ << "  " << __DATE__ << endl;
    string input;
    cout << "enter a string: ";
    cin >> input;

    String inputstring(input);

    if (inputstring.ispalindrome())
    cout << "true" << endl;
    else
    cout << "false" << endl;

    return 0;

}
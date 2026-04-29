#include <iostream>
#include <cmath>

using namespace std;

int plow(int base, int exponent){
    if(exponent == 0){return 1;}

    int result = base;

    for(int i=0;i<exponent-1;i++){
        result *= base;
    }
    
    return result;
}

int getASCIIIndex(char c){
    return (int) c;
}

void greenOut(string s){
    cout << "\033[32m" << s << "\033[0m" << endl;
}

string toBinar(long num){
    string output;
    
    while (num > 0)
    {
        short residual = num % 2;
        num /= 2;
        
        output += to_string(residual);
    }

    string reversed(output.rbegin(), output.rend());
    return reversed;
}

int main()
{
    int mode;
    cout << "\n\n\n0-convert to binar\n1-convert binar\n2-text to binar(ASCII/UTF-8)\nInput mode: ";
    cin >> mode;
    
    if (mode == 0){
        long num;

        cout << "Input num: ";
        cin >> num;

        greenOut(toBinar(num));

    }else if(mode == 1)
    {
        long output = 0;
        string binar;
        cout << "Input binar: ";
        cin >> binar;
        string rbinar(binar.rbegin(), binar.rend());
        
        int index = 0;
        
        for (char c : rbinar){
            short digit = c - '0';
            output += digit*plow(2, index);
            
            index++;
        }
        
        cout << output << endl;
    }else if(mode == 2)
    {
        cin.ignore();

        string text;

        cout << "Input text: ";
        getline(cin, text);

        string binarText[text.size()];

        for (int i = 0; i < text.size(); i++){
            int ASCIIIndex = getASCIIIndex(text[i]);
            if (ASCIIIndex == 32){
                binarText[i] = "00100000";
                continue;
            }
            binarText[i] = toBinar(ASCIIIndex);
        }

        for (string s : binarText){
            cout << "\033[32m" << s << "\033[0m" << " ";
        }
    }else{cout << "Mode \"" << mode << "\" not found." << endl;}

    return 0;
}

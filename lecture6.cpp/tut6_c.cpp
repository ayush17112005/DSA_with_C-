#include<iostream>
#include<cmath>
using namespace std;

int main(){
    int binNum;
    cout <<"Promt the binary number:-) ";
    cin >> binNum;
    int i = 0;
    int answer = 0;

    while(binNum != 0)
    {
        int digit = binNum % 10;
        if(digit == 1)
        {
            answer = (answer + pow(2, i));
         
        }
        binNum = binNum / 10;
        i++;
    }
    cout << answer;
    return 0;
}
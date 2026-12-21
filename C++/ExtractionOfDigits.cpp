#include<iostream>

using namespace std;

  int count(int n) {
    int count = 0;
    int lastDigit;
    while(n>0) {
        lastDigit = n%10;
        count++;
        n = n/10;
    } 
    return count;
    }
int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    cout << count(n);
    
        

    return 0;
}
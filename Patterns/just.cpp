//1234567
//123456
//12345
//..

#include<iostream>

using namespace std ; 

void printjust(int n) {
  for(int i = 1 ; i <= n ; i++) {
    for(int j = 1 ; j <= n-i+1 ; j++) {
      cout << j ;
    }
    cout << endl ;
  }
}

int main() {
  int t ; 
  cout << "Enter the number of itterations" ;
  cin >> t ; 

  for(int i = 0 ; i <= t ; i++) {
    int n ;
    cout << "Enter the number of n :" ;
    cin >> n ;
    printjust(n);
  }
}
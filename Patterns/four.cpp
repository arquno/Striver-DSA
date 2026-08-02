#include<iostream>

using namespace std ; 

void print4(int n) {
  for(int i = 1 ; i <= n ; i++) {
    for(int j = 1 ; j <= i ; j++) {
      cout << i << " ";
    }
    cout << "\n";
  }
}

int main () {
  int t ; 
  cout << "Enter the value of iterations :" ;
  cin >> t ;

  for(int i = 0 ; i <= t ; i++) {
    int n ; 
    cout << "Enter the value of N:";
    cin >> n ;
    print4(n);
  }
}
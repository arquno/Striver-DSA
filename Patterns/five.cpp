#include<iostream>

using namespace std ; 

void print5(int n) {
  for(int i = 0 ; i <= n ; i++) {
    for(int j = n ; j <= n-i+1 ; j++) {
      cout << "x" << " ";
    }
    cout << "\n" ; 
  }
}

int main () { 
  int t ; 
  cout << "Enter the value of iterations : " ;
  cin >> t ; 

  for(int i = 0 ; i <= t ; i++) {
    int n ;
    cout << "Enter the value of n:" ;
    cin >> n ; 
    print5(n);
  }
}


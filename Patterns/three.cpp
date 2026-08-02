#include<iostream>

using namespace std ; 

void print3(int n ) {
  for(int i = 1 ; i <= n ; i++) {
    for(int j = 1 ; j <= i ; j++ ) {
      cout << j << " "; 
    }
    cout << "\n"; 
  }
}

int main () { 
  int t ; 
  cout << "Enter the value of iteration :" ;
  cin >> t;

  for(int i = 0 ; i < t ; i++) { 
    int n ; 
    cout << "Enter the value of n " ;
    cin >> n ;
    print3(n);
  }
}
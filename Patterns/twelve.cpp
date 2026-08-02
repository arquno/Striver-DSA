#include<iostream>

using namespace std ; 

void print11(int n) {
  for(int i = 0 ; i < n ; i++) {
    //upper
    for(int j = 0 ; j <= i ; j++) {
      cout << "x" ;
    }
    cout << endl ;
  }
}

void print12(int n){
  for(int i = 0 ; i < n ; i++) {
    for(int j = 0 ; j <= n-i ; j++) {
      cout << "x" ;
    }
    cout << endl ;
  }
}

int main () {
  int t ; 
  cout << "Enter the no of itteration :" ;
  cin >> t ;

  for(int i = 0 ; i <= t ; i++) {
    int n ;
    cout << "Enter the value of n :" ;
    cin >> n ;
    print11(n) ;
    print12(n) ;
  }
}
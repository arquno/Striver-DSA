#include<iostream>

using namespace std ; 

void print9(int n) { 
  for(int i = 0 ; i < n ; i++) {
    //space
    for(int j = 0 ; j < n-i-1 ; j++){
      cout << " " ;
    }
    //star
    for(int j = 0 ; j < 2*i+1 ; j++){
      cout << "x";
    }
    //space
    for(int j = 0 ; j < n-i-1 ; j++){
      cout << " " ;
    }
    cout << endl ; 
  }
}

void print10(int n) { 
  for(int i = 0 ; i < n ; i++) {
    //space
    for(int j = 0 ; j < i ; j++) {
      cout << " " ;
    }
    //star
    for(int j = 0 ; j < 2*(n-i)-1 ; j++) {
      cout << "x";
    }
    //space
    for(int j = 0 ; j < i ; j++) {
      cout << " " ;
    }
    cout << endl ;
  }
}

void print11(int n ) {
  print9(n) ;
  print10(n) ;
}

int main () { 
  int t;
  cout << "Enter the value of iterration :" ;
  cin >> t ;

  for(int i = 0 ; i <= t ; i++){
    int n ;
    cout << "Enter the number of n :" ;
    cin >> n ;
    print11(n) ;
  }
}
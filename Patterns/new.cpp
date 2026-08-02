#include<iostream>

using namespace std ; 

void print7(int n) {
  for(int i = 0 ; i < n ; i++) {
    //space
    for(int j = 0 ; j < n-i-1 ; j++){
      cout << " " ;
    }
    //star
    for(int j = 0 ; j < i ; j++) {
      cout << "x";
    }  
    cout << endl ;
  }
}


int main () {
    int n ; 
    cout << "Enter the value of n :";
    cin >> n ;
    print7(n);
}
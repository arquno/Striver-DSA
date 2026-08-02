#include<iostream>

using namespace std ; 

void print7(int n) {
  for(int i = 0 ; i < n ; i++) {
    //space
    for(int j = 0 ; j < n-i-1 ; j++){
      cout << " " ;
    }
    //star
    for(int j = 0 ; j < 2*i+1 ; j++) {
      cout << "x";
    }
    //spcae
        for(int j = 0 ; j < n-i-1 ; j++){
      cout << " " ;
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
    print7(n);
  }
}
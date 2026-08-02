#include<iostream>

using namespace std ; 

void print2(int n) {
  for(int i = 1 ; i <= n ; i++) {
    //space
    for(int j = 1 ; j <= n-i ; j++) {
      cout << " " ;
    }
    //star
    for(int j=n-i+1; j<=n; j++){
      cout << "#";
    }
    //star
    for(int j=1; j<i; j++){
      cout << "#";
    }
    cout << "\n";
  }
}

int main () {
    int n ; 
    cout << "Enter the value of n :";
    cin >> n ;
    print2(n);
}
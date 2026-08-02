#include<iostream>

using namespace std ; 

void print8(int n) {
  for(int i = 0 ; i <= n ; i++) {
    //space 
    for(int j = 0 ; j <= n- i - 1 ; j++) {
      cout << " ";
    }
    //star
    for(int j = 0 ; j< 2*i+1 ; j++) {
      cout << "x";
    }
    //space
    for(int j = 0 ; j < n-i-1 ; j++) {
      cout << " " ;
    }
    cout << endl ;
  }
}

int main(){
  int t ;
  cout << "ENter the number of iteraations :" ;
  cin >> t ;

  for(int i = 0 ; i <=t ; i++) {
    int n ; 
    cout << "Enter the value of n :" ;
    cin >> n ;
    print8(n) ;
  }
}
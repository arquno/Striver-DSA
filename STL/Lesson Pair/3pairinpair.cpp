#include<bits/stdc++.h>

using namespace std ; 

int main () {
  pair<int , pair<int , int >> p ;

  p.first = 1 ;
  p.second.first = 1;
  p.second.second = 2 ;

  cout << p.first << endl ;
  cout << p.second.second << endl ;
  cout << p.second.first ;

  return 0 ;
}
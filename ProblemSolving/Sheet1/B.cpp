#include <iostream>
 
using namespace std;
int print1toN (int x ,int n){
  if(x>n){
    return 0;
  }
  else {
 
    cout<<x<<endl;
     return print1toN (x+1,n);
  }
}
 
int main()
{  int n;
   cin>>n;
   print1toN (1,n);
 
    return 0;
}

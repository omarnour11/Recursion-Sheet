#include <iostream>
 
using namespace std;
int printNTo1 (int n){
  if(n==1){
    return 0;
  }
  else {
 
    cout<<n<<" ";
     return printNTo1 (n-1);
  }
}
 
int main()
{  int n;
   cin>>n;
   printNTo1 (n);
  cout<<"1";
 
}

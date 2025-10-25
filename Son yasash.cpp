
#include <iostream>
using namespace std;
int main()
{
   int a,b,c;
   cin>>a>>b>>c;
   if( a>0&&b>0&&c>0){
       cout<<a*100+b*10+c;
   }
   else{
       cout<<0;
   }
    return 0;
}
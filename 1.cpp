//Write an algorithm to read 100 numbers and then display the sum. 
#include <iostream>
using namespace std;
int main()
{
    int sum=0;
 for (int i=1; i<=100; i++){
     
     cout<<"Number:"<<i<<endl;
      sum+=i;
     
    
 }
 cout<<"Number sum of 100 numbers:"<<sum<<endl;
    return 0;
}

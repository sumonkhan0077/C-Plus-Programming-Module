#include <bits/stdc++.h>
using namespace std;

int* fun()
{
 
    // int a[5]; //ay vaeb nile static array  ati function return hobe array delete hoiya jai..
    
    int* a = new int[5];
   for (int i = 0; i < 5; i++)
   {
    cin >> a[i];
   }
   return a;
}
int main()
{
   int* x =  fun();
   for (int i = 0; i < 5; i++)
   {
    cout << x[i]<< " ";
   }
    return 0;
}
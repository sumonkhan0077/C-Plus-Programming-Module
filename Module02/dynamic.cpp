#include <bits/stdc++.h>
using namespace std;
int* p;
void fun()
{

    int x = 29;
    p = &x;
    cout << *p << "Fun ";
    return;
}
int main()
{
    fun();
    cout << *p << "  Fun main";
    return 0;
}
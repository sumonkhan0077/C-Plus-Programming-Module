#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    double d = 43.43434;
    cout << fixed << setprecision(2) << d;
    return 0;
}
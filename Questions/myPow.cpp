#include <iostream>
#include <vector>
using namespace std;

double myPow(double x, int n) {
    double base = x;

    for (int i = 2; i <= n; i++)
    {
        x *= base;
    }
};
int main()
{
    cout << myPow(4, 2) << endl;
    return 0;
}

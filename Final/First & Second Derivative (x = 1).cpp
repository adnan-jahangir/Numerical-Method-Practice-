#include <iostream>
using namespace std;

int main()
{
    int n;
    double x[100], y[100], d[100][100];
    double h, xp, u, first = 0, second = 0;

    cout << "Enter n: ";
    cin >> n;

    cout << "Enter x values:\n";
    for(int i = 0; i < n; i++)
        cin >> x[i];

    cout << "Enter y values:\n";
    for(int i = 0; i < n; i++)
        cin >> y[i];

    h = x[1] - x[0];

    for(int i = 0; i < n; i++)
        d[i][0] = y[i];

    for(int j = 1; j < n; j++)
        for(int i = 0; i < n-j; i++)
            d[i][j] = d[i+1][j-1] - d[i][j-1];

    cout << "Enter x to find derivative: ";
    cin >> xp;

    u = (xp - x[0]) / h;

    first = (d[0][1] + (2*u-1)*d[0][2]/2
            + (3*u*u-6*u+2)*d[0][3]/6) / h;

    second = (d[0][2] + (u-1)*d[0][3]
             + (6*u*u-18*u+11)*d[0][4]/12) / (h*h);

    cout << "First Derivative = " << first << endl;
    cout << "Second Derivative = " << second << endl;

    return 0;
}

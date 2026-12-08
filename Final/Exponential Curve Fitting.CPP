#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    double x[100], y[100];
    double sx=0, sy=0, sxy=0, sx2=0;
    double a, b, A;
    cin >> n;
    for(int i=0; i<n; i++)
        cin >> x[i];
    for(int i=0; i<n; i++)
        cin >> y[i];
    for(int i=0; i<n; i++)
    {
        sy += log(y[i]);
        sx += x[i];
        sxy += x[i]*log(y[i]);
        sx2 += x[i]*x[i];
    }
    b=(n*sxy-sx*sy)/(n*sx2-sx*sx);
    A=(sy-b*sx)/n;
    a=exp(A);
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout << "Equation: y = " << a << " * e^(" << b << "x)";
    return 0;
}

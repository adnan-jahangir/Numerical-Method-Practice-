
#include <bits/stdc++.h>
using namespace std;

double det(double a[3][3])
{
    return a[0][0]*(a[1][1]*a[2][2]-a[1][2]*a[2][1])
         - a[0][1]*(a[1][0]*a[2][2]-a[1][2]*a[2][0])
         + a[0][2]*(a[1][0]*a[2][1]-a[2][0]*a[1][1]);
}

int main()
{
    double a[3][3], b[3], dx[3][3], dy[3][3], dz[3][3];
    int i,j;

    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
            cin >> a[i][j];
    }

    for(i=0; i<3; i++)
        cin >> b[i];

    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
            dx[i][j]=dy[i][j]=dz[i][j]=a[i][j];

        dx[i][0]=b[i];
        dy[i][1]=b[i];
        dz[i][2]=b[i];
    }

    double D=det(a);

    if(fabs(D)<1e-10)
    {
        cout << "No unique solution" << endl;
    }
    else
    {
        cout << "x = " << det(dx)/D << endl;
        cout << "y = " << det(dy)/D << endl;
        cout << "z = " << det(dz)/D << endl;
    }

    return 0;
}

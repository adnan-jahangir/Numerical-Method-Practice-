#include<bits/stdc++.h>
using namespace std;

int main()
{

    int n,i,j;
    double x[100],y[100];
    double sx=0,sy=0,sxy=0,sx2=0,a,b,A;
    cin>>n;
    for(i=0;i<n;i++)
        cin>>x[i];

for(i=0;i<n;i++)
        cin>>y[i];


        for(i=0;i<n;i++){
            sx+=x[i];
            sy+=y[i];
            sxy+=x[i]*y[i];
            sx2+=x[i]*x[i];

        }

        b=(n*sxy-sx*sy)/(n*sx2-sx*sx);
        A=(sy-b*sx)/n;

        cout <<a<<"+"<<b;

    return 0;
}


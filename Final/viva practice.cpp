#include<bits/stdc++.h>
using namespace std;

int main()
{
    double a,b,n,h,x,sum;
    cin>>a>>b;
    cin>>n;
    h=(b-a)/n;
    sum= log10(a)+log10(b);
    for(int i=1; i<n; i++)
       x=a+i*h;
        sum+=2*log10(x);

    cout<<(h/2)*sum;
}

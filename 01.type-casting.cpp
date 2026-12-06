#include<iostream>
using namespace std;
int main()
{
    //implicit type casting

    float b=10;
    int a=b;
    cout<<"value of b:"<<a;

    //explicit type casting

    float c=10.21;
    int d=(int)c;
    cout<<"\nvalue of d:"<<d;

    return 0;
}
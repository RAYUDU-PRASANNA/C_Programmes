#include<iostream>
using namespace std;
template <typename generic>
void swap(generic &x,generic &y)
{
    generic temp;
    temp=x;
    x=y;
    y=temp;
}
int main()
{
    int a=20,b=30;
    cout<<"Before Swapping: a= "<<a<<" b= "<<b<<endl;
    swap(a,b);
    cout<<"After Swapping: a= "<<a<<" b= "<<b<<endl;
}

#include<iostream>
using namespace std;
int main()
{
    int i,n;
    cout<<"Enter the n\n";
    cin>>n;
    cout<<"odd number from 1 to "<< n << " \n";
    for(i=1 ; i<=n ; i+=2){
    cout<< i << " ";
    }
    return 0;
    
}
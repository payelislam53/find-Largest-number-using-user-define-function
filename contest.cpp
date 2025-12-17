#include<iostream>
using namespace std;

int largest(int arr[], int n)
{

    int maxx = arr[0];
    int i;
    for(i=0; i<n; i++)
    {

        if(arr[i]>maxx)
            maxx = arr[i];

    }
    return maxx;
}

int main()
{
    int n,i;
    cout<<"Enter n = ";
    cin>>n;
    int arr[n];
    for(i=0; i<n; i++)
    {

        cin>>arr[i];
    }
    int m =largest(arr,n);

    cout<<"largest number is = "<<m<<endl;

}

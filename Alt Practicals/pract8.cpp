#include<iostream>
using namespace std;
template<class T>

void sort(T arr[], int n)
{
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(arr[j] > arr[j+1])
            {
                T temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }

    cout<<"Sorted array: ";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" "<<endl;
    }
}

int main()
{
    int n,i;
    cout<<"Enter the number of elements:";
    cin>>n;

    int a[100];
    cout<<"Enter the integer elements:";
    for(i=0;i<n;i++)
    {
        cin>>a[i];
    }

    sort(a,n);

    float b[100];
    cout<<"Enter the float elements:";
    for(i=0;i<n;i++)
    {
        cin>>b[i];
    }
    sort(b,n);
    return 0;

}
#include<iostream>
using namespace std;
void sortArray(int a[],int n) {
    for(int i=0;i<n;i++)
        for(int j=i+1;j<n;j++)
            if (a[i]>a[j]) {
                int t=a[i];
                a[i]=a[j];
                a[j]=t;
            }
}
int main() {
    int n;
    cin>>n;
    int a[100000];
    for(int i=0;i<n;i++)
        cin>>a[i];
    sortArray(a,n);
    cout<<a[n-1]+a[n-2];
    return 0;
}

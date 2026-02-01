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
    for(int i=0;i<n; i++)
        cin>>a[i];
    sortArray(a,n);
    int left=0,ans=1;
    for(int right=0;right<n;right++) {
        while(a[right]-a[left]>10)
            left++;
        if(right-left+1>ans)
            ans=right-left+1;
    }
    cout<<ans;
    return 0;
}

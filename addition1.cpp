#include<iostream>
using namespace std;
bool canDivide(int a[],int n,int m,int limit) {
    int parts=1;
    int currentOR=0;
    for(int i=0;i<n;i++) {
        if((currentOR | a[i])>limit) {
            parts++;
            currentOR=a[i];
        } else {
            currentOR=currentOR | a[i];
        }
    }
    return parts<=m;
}
int main() {
    int n,m;
    cin>>n>>m;
    int a[100000];
    int high=0;
    for(int i=0; i<n;i++) {
        cin>>a[i];
        high=high | a[i];
    }
    int low=0,ans=high;
    while(low<=high) {
        int mid=(low + high)/2;
        if(canDivide(a,n,m,mid)) {
            ans=mid;
            high=mid-1;
        } else {
            low=mid+1;
        }
    }
    cout<<ans;
    return 0;
}

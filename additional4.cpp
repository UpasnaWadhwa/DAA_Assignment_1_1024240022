#include<iostream>
using namespace std;
int main() {
    int n,k;
    cin>>n>>k;
    int a[2000];
    for(int i=0;i<n;i++)
        cin>>a[i];
    long long sum=0;
    for(int i=0;i<n;i++) {
        int count=0;
        for(int j=i;j<n;j++) {
            if(a[j]>a[i])
                count++;
            if(count==k) {
                sum+=a[i];
                break;
            }
        }
    }
    cout<<sum;
    return 0;
}

#include<iostream>
using namespace std;
bool canFit(int S,int N,int H,int W) {
    int perRow=S/W;
    if(perRow==0)
        return false;
    int rows;
    if(N%perRow==0)
        rows=N/perRow;
    else
        rows=(N/perRow)+1;
    if(rows*H<=S)
        return true;
    else
        return false;
}
int main() {
    int T;
    cin>>T;
    while(T--) {
        int N,H,W;
        cin>>N>>H>>W;
        int low=0;
        int high;
        if(H>W)
            high=N*H;
        else
            high=N*W;
        int ans=high;
        while(low<=high) {
            int mid=(low+high)/2;
            if(canFit(mid,N,H,W)) {
                ans=mid;
                high=mid-1;
            } else {
                low=mid+1;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}

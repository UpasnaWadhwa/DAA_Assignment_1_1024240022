#include<iostream>
using namespace std;
struct Point {
    int x;
    int y;
};
int squareDistance(Point a,Point b) {
    int dx=a.x-b.x;
    int dy=a.y-b.y;
    return dx*dx+dy*dy;
}
int main() {
    Point p[16]={
        {9,3},{2,6},{15,3},{5,1},
        {1,2},{12,4},{7,2},{4,7},
        {16,5},{3,3},{10,5},{6,4},
        {14,6},{8,6},{11,1},{13,2}
    };
    int n=16;
    int minDist=1000000000;
    for(int i=0;i<n;i++) {
        for (int j=i+1;j<n;j++) {
            int d=squareDistance(p[i],p[j]);
            if(d<minDist)
                minDist=d;
        }
    }
    cout<<minDist;
    return 0;
}

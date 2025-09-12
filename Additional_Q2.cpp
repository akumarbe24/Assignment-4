#include <iostream>
#include <queue>
using namespace std;
int main(){
    int n; if(!(cin>>n)) return 0;
    queue<int> q;
    for(int i=0;i<n;i++){ int x; cin>>x; q.push(x); }
    for(int size=n; size>0; --size){
        int mx = INT_MIN;
        for(int i=0;i<size;i++){
            int v=q.front(); q.pop(); q.push(v);
            if(v>mx) mx=v;
        }
        bool removed=false;
        for(int i=0;i<size;i++){
            int v=q.front(); q.pop();
            if(!removed && v==mx){ removed=true; continue; }
            q.push(v);
        }
        q.push(mx);
    }
    for(int i=0;i<n;i++){ cout<<q.front(); q.pop(); if(i+1<n) cout<<" "; }
    return 0;
}

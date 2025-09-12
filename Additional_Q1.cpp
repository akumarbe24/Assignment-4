#include <iostream>
#include <queue>
#include <string>
using namespace std;
int main(){
    int n; if(!(cin>>n)) return 0;
    queue<string> q;
    q.push("1");
    for(int i=0;i<n;i++){
        string s=q.front(); q.pop();
        cout<<s;
        if(i+1<n) cout<<" ";
        q.push(s+"0");
        q.push(s+"1");
    }
    return 0;
}

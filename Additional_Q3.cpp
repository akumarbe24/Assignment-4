#include <iostream>
#include <queue>
#include <stack>
using namespace std;
int main(){
    int n; if(!(cin>>n)) return 0;
    queue<int> q;
    for(int i=0;i<n;i++){ int x; cin>>x; q.push(x); }
    stack<int> s;
    int want=1;
    while(!q.empty() || !s.empty()){
        if(!q.empty() && q.front()==want){ q.pop(); ++want; }
        else if(!s.empty() && s.top()==want){ s.pop(); ++want; }
        else if(!q.empty()){ s.push(q.front()); q.pop(); }
        else break;
    }
    cout<<((want==n+1)?"Yes":"No");
    return 0;
}

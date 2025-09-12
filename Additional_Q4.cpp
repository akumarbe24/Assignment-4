#include <iostream>
#include <queue>
#include <vector>
using namespace std;
int main(){
    int n; if(!(cin>>n)) return 0;
    queue<int> students;
    vector<int> s(n);
    for(int i=0;i<n;i++){ int x; cin>>x; students.push(x); }
    for(int i=0;i<n;i++) cin>>s[i];
    int top=n-1, rotations=0;
    while(!students.empty() && rotations<students.size()){
        if(students.front()==s[top]){ students.pop(); --top; rotations=0; }
        else{ students.push(students.front()); students.pop(); ++rotations; }
    }
    cout<<students.size();
    return 0;
}

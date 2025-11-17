#include<bits/stdc++.h>
using namespace std;

int main(){
    priority_queue<int>pq;
    pq.push(1);
    pq.push(8);
    pq.push(3);
    pq.push(2);
    pq.push(13);
    pq.push(11);
    pq.push(14);
    int k;
    cin>>k;
    while(k--){
        cout<<pq.top()<<" ";
        pq.pop();
    }
    return 0;
}
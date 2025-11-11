#include <bits/stdc++.h>
using namespace std;

struct Node{
    int d; Node*n;
    Node(int v):d(v),n(NULL){}
};

int main(){
    int x; vector<int>a;
    while(cin>>x) a.push_back(x);
    Node* h=NULL,*t=NULL;
    for(int v:a){
        Node* n=new Node(v);
        if(!h){h=n; n->n=h; t=n;}
        else{ t->n=n; n->n=h; t=n;}
    }
    if(!h) return 0;
    Node*p=h;
    do{ cout<<p->d<<" "; p=p->n;}while(p!=h);
    cout<<h->d;
}

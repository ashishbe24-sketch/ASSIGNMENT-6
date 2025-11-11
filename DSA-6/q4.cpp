#include <bits/stdc++.h>
using namespace std;

struct N{
    char c; N*p; N*n;
    N(char x):c(x),p(NULL),n(NULL){}
};

int main(){
    int n; cin>>n;
    N*h=NULL,*t=NULL;
    for(int i=0;i<n;i++){
        char c; cin>>c;
        N* z=new N(c);
        if(!h){h=z;t=z;}
        else{t->n=z; z->p=t; t=z;}
    }
    if(!h){cout<<"True"; return 0;}
    N*l=h,*r=t;
    while(l!=r && l->p!=r){
        if(l->c!=r->c){cout<<"False"; return 0;}
        l=l->n; r=r->p;
    }
    cout<<"True";
}

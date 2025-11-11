#include <bits/stdc++.h>
using namespace std;

struct N{
    int d; N*n;
    N(int x):d(x),n(NULL){}
};

int main(){
    int n,x; cin>>n;
    N*h=NULL,*t=NULL;
    for(int i=0;i<n;i++){
        cin>>x;
        N*z=new N(x);
        if(!h){h=z;t=z;} else{t->n=z;t=z;}
    }
    if(n>0) t->n=h;
    N*slow=h,*fast=h;
    while(fast && fast->n){
        slow=slow->n;
        fast=fast->n->n;
        if(slow==fast){ cout<<"True"; return 0; }
    }
    cout<<"False";
}

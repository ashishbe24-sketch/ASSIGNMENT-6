#include <bits/stdc++.h>
using namespace std;

struct D{
    int d; D*p; D*n;
    D(int v):d(v),p(NULL),n(NULL){}
};

struct C{
    int d; C*n;
    C(int v):d(v),n(NULL){}
};

int main(){
    int n,x;
    cin>>n;
    D*dh=NULL,*dt=NULL;
    for(int i=0;i<n;i++){
        cin>>x;
        D* z=new D(x);
        if(!dh){dh=z;dt=z;} else{dt->n=z;z->p=dt;dt=z;}
    }
    int m; cin>>m;
    C*ch=NULL,*ct=NULL;
    for(int i=0;i<m;i++){
        cin>>x;
        C*z=new C(x);
        if(!ch){ch=z; z->n=z; ct=z;}
        else{ ct->n=z; z->n=ch; ct=z; }
    }
    int ds=0,cs=0;
    D*t1=dh; while(t1){ds++; t1=t1->n;}
    if(ch){ C*t2=ch; do{cs++; t2=t2->n;}while(t2!=ch); }
    cout<<ds<<" "<<cs;
}

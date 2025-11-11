#include <bits/stdc++.h>
using namespace std;

struct DNode{
    int d; DNode* p; DNode* n;
    DNode(int v):d(v),p(NULL),n(NULL){}
};

struct DLL{
    DNode* h=NULL;
    void insertFirst(int v){
        DNode* x=new DNode(v);
        if(!h){h=x;return;}
        x->n=h; h->p=x; h=x;
    }
    void insertLast(int v){
        DNode* x=new DNode(v);
        if(!h){h=x;return;}
        DNode*t=h;while(t->n)t=t->n;
        t->n=x; x->p=t;
    }
    DNode* find(int k){
        DNode*t=h; while(t){ if(t->d==k) return t; t=t->n; }
        return NULL;
    }
    int insertAfter(int k,int v){
        DNode* t=find(k); if(!t) return 0;
        DNode* x=new DNode(v);
        x->n=t->n; x->p=t;
        if(t->n) t->n->p=x; t->n=x;
        return 1;
    }
    int insertBefore(int k,int v){
        DNode* t=find(k); if(!t) return 0;
        DNode* x=new DNode(v);
        x->n=t; x->p=t->p;
        if(t->p) t->p->n=x; else h=x;
        t->p=x;
        return 1;
    }
    int deleteNode(int k){
        DNode* t=find(k); if(!t) return 0;
        if(t->p) t->p->n=t->n; else h=t->n;
        if(t->n) t->n->p=t->p;
        delete t; return 1;
    }
    void search(int k){
        cout<<(find(k)?"Found":"Not Found")<<"\n";
    }
    void display(){
        DNode*t=h; 
        while(t){ cout<<t->d<<" "; t=t->n;}
        cout<<"\n";
    }
};

struct CNode{
    int d; CNode*n;
    CNode(int v):d(v),n(NULL){}
};

struct CLL{
    CNode*h=NULL;
    void insertFirst(int v){
        CNode* x=new CNode(v);
        if(!h){h=x; x->n=h;return;}
        CNode*t=h; while(t->n!=h)t=t->n;
        t->n=x; x->n=h; h=x;
    }
    void insertLast(int v){
        CNode* x=new CNode(v);
        if(!h){h=x; x->n=h;return;}
        CNode*t=h; while(t->n!=h)t=t->n;
        t->n=x; x->n=h;
    }
    CNode* find(int k){
        if(!h) return NULL;
        CNode*t=h;
        do{
            if(t->d==k) return t;
            t=t->n;
        }while(t!=h);
        return NULL;
    }
    int insertAfter(int k,int v){
        CNode*t=find(k); if(!t) return 0;
        CNode* x=new CNode(v);
        x->n=t->n; t->n=x;
        return 1;
    }
    int insertBefore(int k,int v){
        if(!h) return 0;
        if(h->d==k){ insertFirst(v); return 1;}
        CNode*t=h;
        do{
            if(t->n->d==k){
                CNode*x=new CNode(v);
                x->n=t->n; t->n=x;
                return 1;
            }
            t=t->n;
        }while(t!=h);
        return 0;
    }
    int deleteNode(int k){
        if(!h) return 0;
        if(h->d==k){
            if(h->n==h){ delete h; h=NULL; return 1;}
            CNode*t=h; while(t->n!=h)t=t->n;
            CNode* del=h; t->n=h->n; h=h->n; delete del;
            return 1;
        }
        CNode*t=h;
        do{
            if(t->n->d==k){
                CNode*del=t->n; t->n=del->n; delete del; return 1;
            }
            t=t->n;
        }while(t!=h);
        return 0;
    }
    void search(int k){
        cout<<(find(k)?"Found":"Not Found")<<"\n";
    }
    void display(){
        if(!h){ cout<<"\n"; return;}
        CNode*t=h; 
        do{ cout<<t->d<<" "; t=t->n;}while(t!=h);
        cout<<"\n";
    }
};

int main(){
    DLL d; CLL c;
    int op,l,v,k;
    while(cin>>l){
        if(l==0) break;
        if(l==1){
            cin>>op;
            if(op==1){cin>>v; d.insertFirst(v);}
            if(op==2){cin>>v; d.insertLast(v);}
            if(op==3){cin>>k>>v; d.insertAfter(k,v);}
            if(op==4){cin>>k>>v; d.insertBefore(k,v);}
            if(op==5){cin>>k; d.deleteNode(k);}
            if(op==6){cin>>k; d.search(k);}
            if(op==7){d.display();}
        }
        if(l==2){
            cin>>op;
            if(op==1){cin>>v; c.insertFirst(v);}
            if(op==2){cin>>v; c.insertLast(v);}
            if(op==3){cin>>k>>v; c.insertAfter(k,v);}
            if(op==4){cin>>k>>v; c.insertBefore(k,v);}
            if(op==5){cin>>k; c.deleteNode(k);}
            if(op==6){cin>>k; c.search(k);}
            if(op==7){c.display();}
        }
    }
}

#include <iostream>
using namespace std;

struct MaxPQ{
    int a[100];
    int n=0;

    void push(int x){
        a[n]=x;
        int i=n;
        n++;
        while(i>0){
            int p=(i-1)/2;
            if(a[p]>=a[i]) break;
            int t=a[p]; a[p]=a[i]; a[i]=t;
            i=p;
        }
    }

    int top(){
        if(n==0) return 0;
        return a[0];
    }

    void pop(){
        if(n==0) return;
        a[0]=a[n-1];
        n--;
        int i=0;
        while(true){
            int l=2*i+1,r=2*i+2,m=i;
            if(l<n && a[l]>a[m]) m=l;
            if(r<n && a[r]>a[m]) m=r;
            if(m==i) break;
            int t=a[i]; a[i]=a[m]; a[m]=t;
            i=m;
        }
    }
};

int main(){
    MaxPQ pq;
    pq.push(10);
    pq.push(40);
    pq.push(5);

    cout<<pq.top()<<endl;
    pq.pop();
    cout<<pq.top()<<endl;
}
//output 
//40
//10

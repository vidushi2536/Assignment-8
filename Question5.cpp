#include <iostream>
using namespace std;

void heapifyMax(int a[],int n,int i){
    int mx=i,l=2*i+1,r=2*i+2;
    if(l<n && a[l]>a[mx]) mx=l;
    if(r<n && a[r]>a[mx]) mx=r;
    if(mx!=i){
        int t=a[i]; a[i]=a[mx]; a[mx]=t;
        heapifyMax(a,n,mx);
    }
}

void heapifyMin(int a[],int n,int i){
    int mn=i,l=2*i+1,r=2*i+2;
    if(l<n && a[l]<a[mn]) mn=l;
    if(r<n && a[r]<a[mn]) mn=r;
    if(mn!=i){
        int t=a[i]; a[i]=a[mn]; a[mn]=t;
        heapifyMin(a,n,mn);
    }
}

void heapSortIncreasing(int a[],int n){
    for(int i=n/2-1;i>=0;i--) heapifyMax(a,n,i);
    for(int i=n-1;i>0;i--){
        int t=a[0]; a[0]=a[i]; a[i]=t;
        heapifyMax(a,i,0);
    }
}

void heapSortDecreasing(int a[],int n){
    for(int i=n/2-1;i>=0;i--) heapifyMin(a,n,i);
    for(int i=n-1;i>0;i--){
        int t=a[0]; a[0]=a[i]; a[i]=t;
        heapifyMin(a,i,0);
    }
}

int main(){
    int a[5]={4,1,3,9,7};
    int n=5;

    heapSortIncreasing(a,n);

    for(int i=0;i<n;i++) cout<<a[i]<<" ";
}
//output
//1 3 4 7 9

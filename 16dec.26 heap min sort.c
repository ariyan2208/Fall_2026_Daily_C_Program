#include <stdio.h>
void heapify(int a[],int n, int i){
    int small=i,left=2*i+1,right=2*i+2;
    if(left<n && a[left]<a[small]){
        small=left;
    }
    if(right<n && a[right]<a[small]){
        small=right;
    }
    if(small!=i){
        int temp=a[i];
        a[i]=a[small];
        a[small]=temp;
        heapify(a,n,small);
    }
}
void heapsort(int a[],int n){
for(int i=n/2-1;i>=0;i--){
    heapify(a,n,i);
}
for(int i=n-1;i>0;i--){
    int temp=a[0];
    a[0]=a[i];
    a[i]=temp;
    heapify(a,i,0);
}
}
int main(){
int a[]={1,5,9,6,3},n=5;
heapsort(a,n);
printf("Sorted : ");
for(int i=0;i<n;i++){
    printf("%d ",a[i]);
}
  return 0;
}

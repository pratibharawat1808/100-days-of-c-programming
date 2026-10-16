#include <stdio.h>
int main(){
    int n,a[100],i,sum=0,expected;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
        sum+=a[i];}
    expected=(n-1)*n/2;
    printf("%d",sum-expected);
    return 0;
}
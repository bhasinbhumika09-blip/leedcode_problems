//Given an array nums containing n distinct numbers in the range [0, n], return the only number in the range that is missing from the array.

#include <stdio.h>

int main() {
    int a[100],n,i,arraysum=0,n_naturalnosum;
    printf("Enter the number of elements:");
    scanf("%d",&n);
    
    printf("Enter array elements:");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    
    for(i=0;i<n;i++){
        arraysum=arraysum+a[i];
    }
    n_naturalnosum=n*(n+1)/2;

    printf("missing element is:%d",n_naturalnosum-arraysum);

    
    return 0;
}

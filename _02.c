//Given two integer arrays nums1 and nums2, sorted in non-decreasing order, return the minimum integer common to both arrays. If there is no common integer amongst nums1 and nums2, return -1.

//Note that an integer is said to be common to nums1 and nums2 if both arrays have at least one occurrence of that integer.

#include <stdio.h>

int main() {
    int a[10],n,i;
    printf("Enter the number of elements:");
    scanf("%d",&n);
    
    printf("enter array elements:");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    
    int b[10],m,j;
    printf("Enter the number of elements:");
    scanf("%d",&m);
    
    printf("enter array elements:");
    for(j=0;j<m;j++){
        scanf("%d",&b[j]);
    }
    
    int found = 0;   // flag: track karega match mila ya nahi
    
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            if(a[i]==b[j]){
                printf("minimum integer common: %d\n", a[i]);
                found = 1;
                break;       // inner loop rok do, match mil gaya
            }
        }
        if(found){
            break;           // outer loop bhi rok do
        }
    }
    
    if(found == 0){
        printf("no common: -1\n");
    }
    
    return 0;
}

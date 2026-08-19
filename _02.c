//Given two integer arrays nums1 and nums2, sorted in non-decreasing order, return the minimum integer common to both arrays. If there is no common integer amongst nums1 and nums2, return -1.

//Note that an integer is said to be common to nums1 and nums2 if both arrays have at least one occurrence of that integer.

#include <stdio.h>

int main() {
    int a[10], n, i;
    printf("Enter the number of elements in first array: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for(i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }

    int b[10], m, j;
    printf("Enter the number of elements in second array: ");
    scanf("%d", &m);

    printf("Enter array elements: ");
    for(j = 0; j < m; j++){
        scanf("%d", &b[j]);
    }

    i = 0;
    j = 0;
    int result = -1;

    while(i < n && j < m){
        if(a[i] == b[j]){
            result = a[i];
            break;
        }
        else if(a[i] < b[j]){
            i++;
        }
        else{
            j++;
        }
    }

    printf("Minimum common integer: %d\n", result);

    return 0;
}

// 8.1 Implement Linear Search

#include<stdio.h>

int main() {
    int a[50],n,key,i,found=0;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    printf("Enter element to search: ");
    scanf("%d",&key);

    for(i=0;i<n;i++) {
        if(a[i]==key) {
            printf("Element found at position %d",i+1);
            found=1;
            break;
        }
    }

    if(!found)
        printf("Element not found");

    return 0;
}


// 8.2 Implement Binary Search


#include<stdio.h>

int main() {
    int a[50],n,key,low,high,mid,i;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    printf("Enter element to search: ");
    scanf("%d",&key);

    low=0;
    high=n-1;

    while(low<=high) {
        mid=(low+high)/2;

        if(a[mid]==key) {
            printf("Element found at position %d",mid+1);
            return 0;
        }
        else if(a[mid]<key)
            low=mid+1;
        else
            high=mid-1;
    }

    printf("Element not found");

    return 0;
}

// 9.1 Implement Quick Sort

#include<stdio.h>

void quicksort(int a[],int low,int high) {
    int i,j,pivot,temp;

    if(low<high) {
        pivot=a[high];
        i=low-1;

        for(j=low;j<high;j++) {
            if(a[j]<pivot) {
                i++;
                temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }

        temp=a[i+1];
        a[i+1]=a[high];
        a[high]=temp;

        quicksort(a,low,i);
        quicksort(a,i+2,high);
    }
}

int main() {
    int a[50],n,i;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    quicksort(a,0,n-1);

    printf("Sorted array: ");
    for(i=0;i<n;i++)
        printf("%d ",a[i]);

    return 0;
}


// 9.2 Implement Merge Sort


#include<stdio.h>

void merge(int a[],int l,int m,int r) {
    int i=l,j=m+1,k=0,b[50];

    while(i<=m && j<=r)
        b[k++]=(a[i]<a[j])?a[i++]:a[j++];

    while(i<=m) b[k++]=a[i++];
    while(j<=r) b[k++]=a[j++];

    for(i=l,k=0;i<=r;i++,k++)
        a[i]=b[k];
}

void mergesort(int a[],int l,int r) {
    int m;
    if(l<r) {
        m=(l+r)/2;
        mergesort(a,l,m);
        mergesort(a,m+1,r);
        merge(a,l,m,r);
    }
}

int main() {
    int a[50],n,i;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    mergesort(a,0,n-1);

    printf("Sorted array: ");
    for(i=0;i<n;i++)
        printf("%d ",a[i]);

    return 0;
}

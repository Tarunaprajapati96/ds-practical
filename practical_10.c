// 10.1

#include <stdio.h>
#define size 10

int main() {
    int hash[size], n, key, i, index;
    
    // Initialize hash table with -1
    for (i = 0; i < size; i++)
        hash[i] = -1;
        
    printf("enter no of elements: ");
    scanf("%d", &n);
    
    printf("enter element:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &key);
        
        // Calculate initial hash index
        index = key % size; 
        
        // Linear probing to handle collision
        while (hash[index] != -1) {
            index = (index + 1) % size;
        }
        hash[index] = key;
    }
    
    printf("Hash table:\n");
    for (i = 0; i < size; i++) {
        printf("%d -> %d\n", i, hash[i]);
    }
    
    return 0;
}


// 10.2

#include <stdio.h>

int main() {
    FILE *fp;
    
    fp = fopen("data.txt", "w");
    
    if (fp == NULL) {
        printf("File cannot be opened ");
        return 1;
    }
    
    fprintf(fp, "Hello, welcome to C!");
    fclose(fp);
    
    printf("Data written successfully.");
    return 0;
}

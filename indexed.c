//Indexed
#include<stdio.h>
int main()
{
    int n,i,j;

    printf("Enter number of files: ");
    scanf("%d",&n);

    int indexBlock[n],blocks[n][20],size[n];

    for(i = 0; i < n; i++){
       printf("\nEnter index block for file %d: ", i+1);
       scanf("%d", &indexBlock[i]);

       printf("Enter number of blocks for file %d: ", i+1);
       scanf("%d", &size[i]);

       printf("Enter the blocks allocated: ");
       for(j = 0; j < size[i]; j++){
        scanf("%d", &blocks[i][j]);
       }
    }

    printf("\nFile allocation Tale:\n");
    printf("File\tIndex Block\tBlocks\n");

    for(i = 0; i < n; i++){
        printf("%d\t%d\t\t",i+1,indexBlock[i]);
        for(j = 0; j < size[i]; j++){
          printf("%d ", blocks[i][j]);
    }
    printf("\n");
}
return 0;
}
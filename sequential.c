//Sequential
#include<stdio.h>
int main()
{
    int total,n,file[20],start=0,i;
    printf("Total memory Blocks:");
    scanf("%d",&total);

    printf("Number of files:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
            {
            printf("Enter size of File %d:",i+1);
            scanf("%d",&file[i]);
            }
            printf("\nFile\tStart\tSize\n");
    for(i=0;i<n;i++)
        {
        if(start+file[i]<=total)
        {
            printf("%d\t%d\t%d\n",i+1,start,file[i]);
            start=start+file[i];
        }
        else{
            printf("%d\tNot Allocated\n",i+1);
            }
        }
return 0;
}
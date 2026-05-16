//SCAN
#include<stdio.h>
#include<stdlib.h>
int main()
{
   int n,head,i,j,temp,total=0;
   printf("Enter number of tracks:");
   scanf("%d",&n);

   int t[n];
   printf("Enter track position:");
   for(i=0;i<n;i++)
    scanf("%d",&t[i]);

   printf("Enter head position:");
   scanf("%d",&head);

   for(i=0;i<n-1;i++)
    for(j=0;j<n-i-1;j++)
    if(t[j]>t[j+1])
   {
       temp=t[j];
       t[j]=t[j+1];
       t[j+1]=temp;
   }
   printf("\nOutput\nTracks traversed\tDifference\n");

   int split=0,current=head;
   while(split<n&&t[split]<head)
    split++;
//High values(Right side)
   for(i=split;i<n;i++)
   {
       printf("%d\t\t\t%d\n",t[i],abs(t[i]-current));
       total+=abs(t[i]-current);
       current=t[i];
   }
//Low values(Left side)
   for(i=split-1;i>=0;i--)
   {
       printf("%d\t\t\t%d\n",t[i],abs(t[i]-current));
       total+=abs(t[i]-current);
       current=t[i];
   }
   printf("\nAverage header movements:%.2f\n",(float)total/n);
return 0;
}
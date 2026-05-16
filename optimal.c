//Optimal
#include<stdio.h>
int main()
{
    int page[20],f[20],n,m,i,j,k,hit,faults=0;

    printf("Enter the number of pages:");
    scanf("%d",&n);

    printf("Enter the pages:\n");
    for(i=0;i<n;i++)
      scanf("%d",&page[i]);

    printf("Enter the number of frames:");
    scanf("%d",&m);

    for(i=0;i<m;i++)
        f[i] = -1;

    for(i=0;i<n;i++)
    {
        hit=0;
//Check hit
        for(j=0;j<m;j++){
           if(f[j] == page[i]){
             hit = 1;
             break;
    }
}
//Page fault
        if(hit == 0)
        {
            int pos=0,far=-1;

        for(j=0;j<m;j++)
            {
            int found=0;
        for(k=i+1;k<n;k++)
        {
            if(f[j] == page[k])
                    {
                    found = 1;
                    if(k>far){
                        far=k;
                        pos=j;
                    }
                    break;
                }
            }
//Not used again
            if(found==0)
            {
                pos=j;
                break;
            }
        }
        f[pos] = page[i];
        faults++;
        }
  }

  printf("Page Faults=%d",faults);
  return 0;
}
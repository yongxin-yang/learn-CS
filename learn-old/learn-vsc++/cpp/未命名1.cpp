#include"stdio.h"
int main()
{
    int i=0,j=0;
    int cir1=0;
    for(i=2;i<=1000;i++)
    {
        for(j=1;j<=i/2;j++)
        {
            if(i%j==0)
            cir1=cir1+j;
        }
        j=0;
        if(cir1==i)
        {
            printf("%d its factors are ",cir1);
            for(j=1;j<=i/2;j++)
            {    
                if(i%j==0)
                    printf("%d,",j);
            }
            printf("\n");
        }
        cir1=0;
    }
    return 0;
}

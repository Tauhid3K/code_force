#include <stdio.h>
int main ()
{
    int n,i,a,b,c,sum,count=0;
    scanf("%d",&n);
    for(i=1; i<n; i++){
        scanf("%d%d%d ",&a,&b,&c);
        sum=a+b+c;
        if(sum>=2){
            count++;
        }
    }
    printf("%d",count);
}

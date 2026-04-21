#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int N;
    scanf("%d", &N);
    int a[N];
    for(int i=0;i<N;i++)
    {
        scanf("%d", &a[i]);
    }
    for(int i=N-1;i>0;i--)
    {
        if(i%2 !=0)
        {
             printf("%d ",a[i]);
        }
    }
    

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */    
    return 0;
}
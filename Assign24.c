
#include<stdio.h>
int isPrime(int num)
{
    int i;
    for(i=2;i<num;i++)
    {
        if(num%i==0)
            return 0;
    }
    return 1;
}
void f1(int start, int end)
{
    for(;start<end;start++)
    {
        if(isPrime(start))
            printf("%d ",start);
    }
}
void f2(int num)
{
    int a,b,c;
    a=-1;
    b=1;
    while(num)
    {
        c=a+b;
        printf("%d ",c);
        a=b;
        b=c;
        num--;
    }
}
int count_digit(int num)
{
    int count=0;
    while(num)
    {
        num=num/10;
        count++;
    }
    return count;
}
int power(int num,int pow)
{
    int p=1;
    while(pow)
    {
        p=p*num;
        pow--;
    }
    return p;
}
void f4(int start,int end)
{
    for(;start<end;start++)
    {
        int digit=count_digit(start);
        int sum=0;
        int num=start;
        while(num)
        {
            sum=sum+power(num%10,digit);
            num=num/10;
        }
        if(start==sum)
            printf("%d ",start);
    }
}
int factorial(int num)
{
    int fact=1;
    while(num>1)
    {
        fact=fact*num;
        num--;
    }
    return fact;
}
int f5(int num)
{
    int i,sum=0;
    for(i=1;i<=num;i++)
        sum=sum+factorial(i)/i;
    return sum;
}
int combi(int n,int k){
    int n1,k1,m;
    n1=factorial(n);
    k1=factorial(k);
    m=factorial(n-k);
    return n1/(k1*m);
}
void printPascal(int lines){
    int i,j,k,count=1;
    for(i=0;i<lines;i++)
    {
        k=0;
        for(j=0;j<lines*2;j++)
        {
            if(j>=lines-i && j<=lines+i)
            {
                if(count==1){
                    printf(" %d ",combi(i,k));
                    count=0;
                    k++;
                }
                else{
                    printf("   ");
                    count=1;
                }
            }
            else{
                printf("   ");
                count=1;
            }
        }
        printf("\n");
    }
}
int main()
{
    printPascal(10);
    return 0;
}
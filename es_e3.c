// 1.Arithemtic operators

#include<stdio.h>
int main()
{
    int x,y;
    printf("Enter the two numbers: ");
    scanf("%d %d",&x,&y);
    printf("%d\n",x+y);
    printf("%d\n",x-y);
    printf("%d\n",x*y);
    printf("%d\n",x/y);
    printf("%d\n",x%y);
    printf("%d\n",+x);
    printf("%d\n",-y);
    printf("%d\n",++x);
    printf("%d\n",y--);
    printf("%d",y);
    return 0;
}


//2. pre/post increment and  decrements

#include<stdio.h>
int main()
{
    int x=5,y=7;
    printf("%d\n",++x);    // x=6
    printf("%d\n",y--);    // y=7
    printf("%d\n",y);      // y=6
    printf("%d\n",++y);    // y=7
    printf("%d\n",x--);    // x=6
    printf("%d",x);        // x=5
    return 0;
}


//3.conditional operators usage

#include<stdio.h>
int main()
{
    int marks;
    printf("Enter the marks:  ");
    scanf("%d",&marks);
    (marks>=45)? printf("Pass\n"):printf("Fail\n");
    return 0;
}



//4.swap by arithmetic without third variable

#include<stdio.h>
int main()
{
    int x=7,y=5;
    x=x*y; //35
    y=x/y; // 1.4
    x=x/y;
    printf("%d %d",x,y);
    return 0;
}



//5. Effect of operator precedance

#include<stdio.h>
int main()
{    int a=10,b=5,c=2;
    int result=a+b*c; // as multcn has more precedance than add
    printf("%d",result);

    return 0;
}


//6.marks

#include<stdio.h>
int main()
{
    char name[10];
    int age;
    float percentage;
    printf("Enter Name :");
    scanf("%s",name);
    printf("Enter Age :");
    scanf("%d",&age);
    printf("Enter Percentage :");
    scanf("%f",&percentage);
    printf("\nName:%s ",name);
    printf("\nAge:%d",age);
    printf("\nPercentage:%.2f%%",percentage);
    return 0;
}
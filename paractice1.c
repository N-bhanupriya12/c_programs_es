//swap two numbers without third variable

#include<stdio.h>
void main(){
    int a=10,b=20;
    a=a*b; //a is updated to 200
    b=a/b; //b is updated to 10
    a=a/b; // a is updated to 20   
    printf("%d %d",a,b);
    
}


//arithmetic

#include<stdio.h>
int main(){
    int a = 10, b = 5;
printf("a+b=%d\n", a + b);  // 15
printf("a-b=%d\n", a % b);  
return 0;// 0

}

#include<stdio.h>
int main(){
    int age=40;
    char name[10]="Jack";
    printf("%d\n",age);
    printf("%s\n",name);

return 0;    // 0
}



#include<stdio.h>
int main()
{
    int a,b,sum,diff,product,quotient;
    printf("Enter the value of a and b");
    scanf("%d %d",&a,&b);
    sum=a+b;
    diff=a-b;
    product=a*b;
    quotient=a/b;
    printf("%d\n",sum);
    printf("%d\n",diff);
    printf("%d\n",product);
    printf("%d\n",quotient);
    return 0;

}

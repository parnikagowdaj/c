#include <stdio.h>

int main() {
    int marks;
    printf("enter the marks");
    scanf("%d",&marks);

    if(marks>=90 && marks<=100){
        if(marks==98 || marks==99)
        {
            marks=100;

        }
        
        printf("it is grade A=%d",marks);
    } 
    else if(marks>=75 && marks<=89){
        if(marks==88 || marks==89)
        {
            marks=90;
            printf("it is grade A=%d",marks);
        }
        else if(marks==78 || marks==79)
        {
            marks=80;
            printf("it is grade B=%d",marks);
        }
        else {
            printf("it is grade B=%d",marks);
        }
    }
    else if(marks>=60 && marks<=74){
        
        printf("it is grade C=%d",marks);
    }
    else if(marks>=40 && marks<=59){
        printf("it is grade D=%d",marks);
    }
    else{
        printf(" marks <40 fail=%d",marks);
    }
    return 0;
}

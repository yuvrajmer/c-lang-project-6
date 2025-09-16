#include<stdio.h>

int main()
{
    char str[100];
    int i, j, len = 0, flag = 1;

    printf("Enter a string: ");
    scanf("%s",& str);

    while(str[len] != '\0'){
        len++;
    }

    for(i=0,j=len-1;i<j;i++,j--){
        if(str[i] != str[j]){
            flag = 0;
            break;
        }
    }

    if(flag){
        printf("The string is a Palindrome. \n");
    }else{
        printf("The string is NOT a Palindrome. \n");   
    }


    return 0;
}
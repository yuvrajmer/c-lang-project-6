#include<stdio.h>
int main()
{
    char str[100];
    int freq[256] = {0};
    int i, j;

    printf("Enter a string: ");
    scanf("%[^\n]",&str);

    i=0;
    
    while(str[i] != '\0'){
        freq[(int)str[i]]++;
        i++;
    }

    printf("\n Character Frequency: \n");

    for(j=0;j<256;j++){
        if(freq[j] != 0){
            printf("'%c' : %d\n",j,freq[j]);
        }
    }

    return 0;
}
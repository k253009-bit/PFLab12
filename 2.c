#include<stdio.h>
#include<stdlib.h>

int main(){
    int n;
    int i;
    int j;
    char *str;
    printf("Enter max string length: ");
    scanf("%d", &n);
    getchar();
    str=(char*)malloc((n+1)*sizeof(char));
    if(str == NULL){
        printf("Memory allocation failed\n");
        return 0;
    }
    printf("Enter a line of text:\n");
    fgets(str,n+1, stdin);
    for(i=0; str[i] != '\0'; i++){}
    printf("Reversed string: \n");
    for(j=i-1;j>=0;j--){
        printf("%c",str[j]);
	}
    free(str);
    return 0;
}

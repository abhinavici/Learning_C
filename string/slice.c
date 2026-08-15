#include<stdio.h>
void sliceMain();
void slice(char string[], int m, int n);


int main(){
    // sliceMain();
    return 0;
}
void sliceMain(){
        int m,n;
    char string[50];
    printf("Enter the string :");
    scanf("%s", string);
    // fgets(slice, sizeof(slice),stdin);
    
    printf("Enter the indexes 'm' and 'n' for string to cut (Note: Index starts from 0):\n  ");
    scanf("%d %d", &m, &n);
    slice(string,m,n);
}
void slice(char string[], int m, int n){
    char slicedString[50];
    int  j=0;
    for(int i=m; i<=n; i++, j++){
        slicedString[j] = string[i];
    }
    slicedString[j] = '\0';
    printf("slicedString is %s", slicedString);
}

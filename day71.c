#include <stdio.h>
int main(){
    FILE *fp;
    char name[50];
    int age;
    scanf(" %[^\n]",name);
    scanf("%d",&age);
    fp=fopen("info.txt","w");
    if(fp==NULL){
        printf("File error");
        return 1;}
    fprintf(fp,"Name: %s\nAge: %d",name,age);
    fclose(fp);
    printf("Data successfully saved");
    return 0;
}
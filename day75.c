#include <stdio.h>
int main(){
    FILE *fp;
    char line[500];
    fp=fopen("info.txt","a");
    if(fp==NULL){
        printf("File error");
        return 1;}
    getchar();
    fgets(line,sizeof(line),stdin);
    fprintf(fp,"%s",line);
    fclose(fp);
    printf("Text appended successfully");
    return 0;
}
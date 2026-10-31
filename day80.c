#include <stdio.h>
int main(){
    FILE *fp;
    char name[50];
    int roll,n,i;
    float marks;
    fp=fopen("students.txt","w");
    if(fp==NULL){
        printf("File error");
        return 1;}
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%s%d%f",name,&roll,&marks);
        fprintf(fp,"%s %d %.2f\n",name,roll,marks);}
    fclose(fp);
    fp=fopen("students.txt","r");
    while(fscanf(fp,"%s%d%f",name,&roll,&marks)==3)
        printf("Name: %s Roll: %d Marks: %.2f\n",name,roll,marks);
    fclose(fp);
    return 0;
}
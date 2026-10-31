#include <stdio.h>
#include <ctype.h>
int main(){
    FILE *fp,*out;
    char ch;
    fp=fopen("input.txt","r");
    if(fp==NULL){
        printf("Input file not found");
        return 1;}
    out=fopen("output.txt","w");
    if(out==NULL){
        fclose(fp);
        printf("Output file error");
        return 1;}
    while((ch=fgetc(fp))!=EOF)
        fputc(toupper((unsigned char)ch),out);
    fclose(fp);
    fclose(out);
    printf("File converted successfully");
    return 0;
}
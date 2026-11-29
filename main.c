#include <stdio.h>
#include <ctype.h>
int main(void) {
    FILE *file=fopen("data.txt","r"); if(!file){perror("data.txt");return 1;}
    int ch,inWord=0; long words=0;
    while((ch=fgetc(file))!=EOF){if(isspace((unsigned char)ch))inWord=0;else if(!inWord){words++;inWord=1;}}
    fclose(file); printf("Word count: %ld\n",words); return 0;
}

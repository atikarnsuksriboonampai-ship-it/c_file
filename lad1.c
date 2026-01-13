#include <stdio.h>

int main(){
FILE *fp;

fp= fopen("file.txt","a");

if (fp== NULL){
    printf ("เปิดไฟล์ไม่ได้");
    return 1;
}

fprintf(fp, "Hello C programing \n");
fprintf(fp ,"my name is zen email atikarn suksriboonampai@gmail.com  0961360027 \n");

fclose(fp);







}
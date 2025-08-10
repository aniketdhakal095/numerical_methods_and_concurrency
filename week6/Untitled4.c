#include <stdio.h>
struct student
{
    int id;
    char name[20];
};


int main(){
    struct student s[2];
    int i;
    FILE *fp;
    fp =  fopen("structureData.txt", "wb");


    for(i=0;i<2;i++){
        printf("Details of students: ");
        printf("Details of students: ");
        scanf("%s",s[i].name);
        printf("Details of students: ");
        scanf("%d",&s[i].id);


    }
 
    fclose(fp);
    return 0;
}


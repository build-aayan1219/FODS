#include <stdio.h>
#include <stdlib.h>

struct Student {
    int roll_no;
    char name[50];
    float marks;
};

void create_file() {
    FILE *fp;
    struct Student s;

    fp = fopen("student.txt","wb");

    if(fp==NULL) {
        printf("Error opening file!\n");
        return;
    }

    printf("Student Name: ");
    scanf("%49[^\n]", s.name);

    fwrite(&s, sizeof(s),1,fp);
    fclose(fp);
}

void read_file() {
    FILE *fp;
    struct Student s;

    fp = fopen("student.txt","rb");

    if(fp==NULL) {
        printf("Error opening file!\n");
        return;
    }

    while(fread(&s,sizeof(s),1,fp)) {
        printf("Student Name: %s\n", s.name);
    }
    fclose(fp);
}

void update_file() {
    FILE *fp;
    struct Student s;

    fp=fopen("student.txt","rb+");
    if(fp==NULL) {
        printf("Error opening file!\n");
        return;
    }

    printf("Enter Roll No to Update: ");
    scanf("%d",&s.roll_no);

    int roll_no = s.roll_no;
    int found = 0;
    while(fread(&s,sizeof(s),1,fp==1)) {
        if(s.roll_no==roll_no) {
            printf("enter New Name: ");
            scanf("%49[^\n]", s.name);
            fseek(fp,-sizeof(s),SEEK_CUR);
            fwrite(&s,sizeof(s),1,fp);

            printf("Record Updated Successfully!\n");
            fclose(fp);
            return;
        }
    }
    printf("Record not found!\n");
    fclose(fp);
}

void delete_record() {
    FILE *fp;
    struct Student s;
    int roll_no,found=0;
    FILE *temp;

    fp=fopen("student.txt","rb");
    if(fp==NULL) {
        printf("Error opening file!\n");
        return;
    }
    temp = fopen("temp.txt","wb");
    if(temp==NULL) {
        printf("Error opening temporary file!\n");
        fclose(fp);
        return;
    }
    printf("Enter Roll No to Delete: ");
    scanf("%d",&roll_no);

    while(fread(&s,sizeof(s),1,fp)==1) {
        if(s.roll_no==1)
        found=1;
        else
            fwrite(&s,sizeof(s),1,temp);            
    }
    fclose(fp);
    fclose(temp);
    remove("student.txt");
    rename("temp.txt","student.txt");
    if(found) {
        printf("Record Deleted Successfully!\n");
    } else {
        printf("Record not found!\n");
    }
}
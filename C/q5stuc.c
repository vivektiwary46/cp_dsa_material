#include<stdio.h>
#include<string.h>
struct student{
    int marks[4];
    char name[30];
}stud[5];

int main()
{
    for(int i=0;i<5;++i)
    {   
        scanf("%s",stud[i].name);
        for(int j=0;j<4;++j)
        {   int mark;
            scanf("%d",&mark);
            stud[i].marks[j]=mark;
        }
    }
    for(int i=0;i<5;++i)
    {
        printf("%s\n",stud[i].name);
        for(int j=0;j<4;++j)
        {
            printf("%d :- %d   ",j,stud[i].marks[j]);
        }
        printf("\n");
    }
    int highest_marks=0;
    int position=0;
    for(int i=0;i<5;++i)
    { int total=0;
        for(int j=0;j<4;++j)
        {  
          total=total+stud[i].marks[j];
        }
        if(total>highest_marks)
        {
            highest_marks=total;
            position=i;
        }
    }
    printf("%s\n %d",stud[position].name,highest_marks);
   


}
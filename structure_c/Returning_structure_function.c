#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct person
{
    char name[20];
    int age;
    float height;
    float weight;
    char height_unit[10];          
    char weight_unit[10];          
};
struct person createperson(const char *name,int age,float height,const char*height_unit, float weight , const char* weight_unit){
       struct person p;
       strcpy(p.name,name);
       p.age=age;
       p.height=height;
       strcpy(p.height_unit,height_unit);
       p.weight=weight;
       strcpy(p.weight_unit,weight_unit);
       return p;
}
void display(struct person p1){
       printf("Name:%s\n",p1.name);
       printf("Age :%d\n",p1.age);
       printf("Heigth :%.2f %s\n",p1.height,p1.height_unit);
       printf("Weigth :%.2f %s\n",p1.weight,p1.weight_unit);
}
int main() {
    struct person p=createperson("Rudransh Mishra",22,5.7,"ft",52,"kg"); 
     display(p);
    return 0;
}
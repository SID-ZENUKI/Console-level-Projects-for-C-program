#include <stdio.h>
#include <string.h>
struct address{
    char city[1000];
    int pin;
};
struct Student{
    int id;
    char name[100];
    float mark;
    struct address a;
};
int main(){
    struct Student s[3]={
        {101,"Vimal",97.5,{"Mumbai",276484}},
        {102,"Varma",88.0,{"Hyderabad",848642}},
        {103,"Karthi",99.5,{"Bangalore",344833}}
    };
    for(int i=0;i<3;i++){
        printf(" ID: %d\n NAME: %s\n MARK: %f\n CITY: %s\n PIN: %d\n",s[i].id,s[i].name,s[i].mark,s[i].a.city,s[i].a.pin);
    }
    
    return 0;
} 
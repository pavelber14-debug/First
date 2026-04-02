#include <stdio.h>
#include <string.h>

char tracks[][80]={
"Я оставил свое сердце в Гарвардской школе",
"Москва,Москва- город чудес",
"Танец с мужланом",
"Остюда и до роддома","Девочка с острова Ивозима",};

void find_track(char search_for[]){
    int i;
    for (i=0; i<5; i++){
        if(strstr(tracks[i],search_for))
        printf("Песня номер %i:'%s'\n ",i, tracks[i]);
    }
}
int main(){
    char search_for [80];
    printf("Искать: ");
    fgets(search_for,80, stdin);
    search_for[strlen(search_for)-1]='\0';
    find_track(search_for);
    return 0;
}
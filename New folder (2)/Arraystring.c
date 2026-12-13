#include<stdio.h>
#include<string.h>
int main(){
char fruits[][13] ={"apple","banan","coconut","lemon","pinapple"};
char name[3][34]={0};
int size =sizeof(fruits) /sizeof(fruits[0]);
fruits[4][7]='k';
//evry word is considred a row and every char considred column!//
 /*for(int i=0;i<size ;i++)
{
    printf("%s \n",fruits[i]);

}*/
printf("enter a name");
for(int i=0;i<3 ;i++){
fgets(name[i],sizeof(name[i]),stdin);
name[i][strlen(name[i])-1]='\0';
}
printf("The give names are\n");
for(int i=0;i<3 ;i++){

printf("%s  \n",name[i]);
}

return 0;
}
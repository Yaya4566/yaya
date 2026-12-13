
#include<stdio.h>
int main(){
 // array=a Fixed-sized collection of elements
  // of the same data type(similar to variables,but it hold more than a 1 value)
int numbers[] ={10,20,40,405,89,56};
char Grade [] ={'a','b','c','d'};
printf("  %d",numbers[5]);
printf(" %c \n",Grade[3]);
for(int i=0;i<=5;i++){
printf("  %d    ",numbers[i]);
}
printf("\n");

printf("%d \n",sizeof(numbers[0]));
printf("%d",sizeof(Grade[0]));

}






 
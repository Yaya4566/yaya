#include<stdio.h>
int main(){
 //break =break out of loop (stop)
 // continue =skip current cycle of loop(skip)
      for (int i=0;i<10;i++){
    if (i==5){
 continue;
}
 if(i==7){
    break;
}
  printf("%d \n",i);

}

}
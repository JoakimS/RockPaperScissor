#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>

int game(char you, char computer){
  if(you==computer){
    return -1;
  }
  else if(you=='p'&& computer=='z'){
    return 0;
  }
else if(you=='p'&& computer=='s'){
    return 1;
  }else if(you=='p'&& computer=='p'){
    return -1;
  }else if(you=='z'&& computer=='z'){
    return -1;
  }else if(you=='z'&& computer=='p'){
    return 1;
  }else if(you=='z'&& computer=='s'){
    return 0;
  }else if(you=='s'&& computer=='z'){
    return 1;
  }else if(you=='s'&& computer=='s'){
    return -1;
  }else if(you=='s'&& computer=='p'){
    return 0;
  }
}
  int main(){
    int n,result;
    char you,computer;
    srand(time(NULL));
    n=rand() %100;

    if(n<33){
      computer='s';
    }
    if(n>33 && n<66){
      computer='z';
    }
    else{
      computer='p';
    }

    printf("enter your choice:\n");
    scanf(" %c",&you);
    result=game(you,computer);
    if (result==1){
      printf("you won");
    }else if (result==0){
      printf("computer won");
    }else if(result==-1) {
      printf("it is a tie");
    }else{printf("enter the correct character");
    }
    return 0;
   
  }

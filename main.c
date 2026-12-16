#include <stdio.h>

int main(){ 
int a, b, i;
scanf("%d %d",a, b);
else if (a == 0){
  printf("%d",b);
  return 0;
}
else if (b == 0){
  printf("%d",a);
  return 0;
}
while (b!=0){
  i = a%b; 
  a = b;
  b =i;
}
printf("%d",a);
  return 0;
}
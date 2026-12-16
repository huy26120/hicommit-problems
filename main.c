#include <stdio.h>

int main() {
  int n, y;
  scanf("%d",&n);
  if (n <= 1){
    printf("No");
    return 0;
  }
  for ( y = 1;y <= n;y++){
    if (n % y == 0){
      printf("No");
      return 0;
    }
  }
  printf("Yes");
  return 0;
}
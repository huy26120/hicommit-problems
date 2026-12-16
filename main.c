#include <stdio.h>

int main() {
  int n, y;
  scanf("%d",&n);
  if (n <= 1){
    printf("NO");
    return 0;
  }
  for ( y = 2;y < n;y++){
    if (n % y == 0){
      printf("NO");
      return 0;
    }
  }
  printf("YES");
  return 0;
}
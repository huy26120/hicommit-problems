#include <stdio.h>

int main() {
  int m, n;
  scanf("%d %d",&m, &n);
  for ( int i = 0; i < m; i++){
    for (int y = 0; y < n; y++){
      printf("*");
    }
    printf("\n");
  }
  return 0;
}
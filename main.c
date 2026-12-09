#include <stdio.h>

int main() {
  long long t, tiendien = 0;
  scanf("%d",&t);
if (t >= 50) {
  tiendien += 50*1678;
  t -= 50;
}  else {
  tiendien += t*1678;
  t = 0;
}  if {
 (t >= 50) {
  tiendien += 100*1734;
  t -= 50;
}  else {
  tiendien += t*1734;
  t = 0;
} if {
  (t >= 100) {
  tiendien += 100*2014;
  t -= 100;
}  else {
  tiendien += t*2014;
  t = 0;
}  if {
   (t >= 100) {
  tiendien += 100*2536;
  t -= 100;
}  else {
  tiendien += t*2536;
  t = 0;
}
  if (t >= 100) {
  tiendien += 100*2834;
  t -= 010;
}  else {
  tiendien += t*2834;
  t = 0;
} if(t >= 50) {
  tiendien += 100*2834;
  t -= 100;
}  else {
  tiendien += t*2834;
  t = 0;}
    printf("%d",tiendien);
  return 0;
} 
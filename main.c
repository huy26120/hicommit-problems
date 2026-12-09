#include <stdio.h>
int main() {
    long long t, tiendien = 0;
    scanf("%lld", &t);
    if (t >= 50) {
        tiendien += 50 * 1678;
        t -= 50;
    } else {
        tiendien += t * 1678;
        t = 0;
    }
    if (t >= 50) {
        tiendien += 50 * 1734;
        t -= 50;
    } else {
        tiendien += t * 1734;
        t = 0;
    }
    if (t >= 100) {
        tiendien += 100 * 2014;
        t -= 100;
    } else {
        tiendien += t * 2014;
        t = 0;
    }
    if (t >= 100) {
        tiendien += 100 * 2536;
        t -= 100;
    } else {
        tiendien += t * 2536;
        t = 0;
    }
    if (t >= 100) {
        tiendien += 100 * 2834;
        t -= 100;
    } else {
        tiendien += t * 2834;
        t = 0;
    }
    if (t > 0) {
        tiendien += t * 2927;
        t = 0;
    }
    printf("%lld", tiendien);
    return 0;
}

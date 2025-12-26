#include <stdio.h>

int main() {
    int a,b,c,d;
    int x1,x2,y1,y2,second;

    scanf("%d %d %d %d",&a,&b,&c,&d);
    x1 = (a > b) ? a:b;
    y1 = (a > b) ? b:a;
    x2 = (c > d) ? c:d;
    y2 = (c > d) ? d:c;
    second = (x1 > x2) ? ((x2 > y1) ? x2 : y1)
                       : ((x1 > y2) ? x1 : y2);

    printf("%d", second);
    return 0;
}


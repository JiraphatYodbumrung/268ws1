#include <stdio.h>
#include <math.h>

int main() {
    float a,b,c,d;
    float A,B,C,D,E;
    float x;
    a = 1;b = 1;c = 5;d = 1;
    A = (3*a)/5 + 1/b;
    B = (3*a + 5*b) / (2 + c);
    C = (2.0/7.0) * (powf(4.0,3.0 + c) - 5*d);
    x = (2 + 8*b) / a;
    D = (x >= 0) ? sqrtf(x) : 0;
    x = b*b - 4*d;
    E = (x >= 0) ? powf(x, 1.0/3.0) : -powf(-x, 1.0/3.0);
    printf("Case 4.1\nA=%.3f\nB=%.3f\nC=%.3f\nD=%.3f\nE=%.3f\n\n",A,B,C,D,E);

    a = 9; b = 2; c = 0; d = 1;
    A = (3*a)/5 + 1/b;
    B = (3*a + 5*b) / (2 + c);
    C = (2.0/7.0) * (powf(4.0,3.0 + c) - 5*d);
    x = (2 + 8*b) / a;
    D = (x >= 0) ? sqrtf(x) : 0;
    x = b*b - 4*d;
    E = (x >= 0) ? powf(x, 1.0/3.0) : -powf(-x, 1.0/3.0);
    printf("Case 4.2\nA=%.3f\nB=%.3f\nC=%.3f\nD=%.3f\nE=%.3f\n\n",A,B,C,D,E);

    a = 0; b = 3; c = 3; d = 3;
    A = (3*a)/5 + 1/b;
    B = (3*a + 5*b) / (2 + c);
    C = (2.0/7.0) * (powf(4.0,3.0 + c) - 5*d);
    D = sqrt((2.0 + 8.0*b)/a);
    x = b*b - 4*d;
    E = (x >= 0) ? powf(x, 1.0/3.0) : -powf(-x, 1.0/3.0);
    printf("Case 4.3\nA=%.3f\nB=%.3f\nC=%.3f\nD=undefined\nE=%.3f\n",A,B,C,E);
    
    return 0;
}


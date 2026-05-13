#include <stdio.h>


template <typename T>
T Min(T a, T b) {

    if (a < b) {
        return a;
    }

    return b;
}


template <>
char Min(char a, char b) {

    printf("”šˆÈŠO‚Í‘ã“ü‚Å‚«‚Ü‚¹‚ñ\n");

    return 0;
}

int main() {

    int a = 10;
    int b = 20;

    float c = 3.5f;
    float d = 1.2f;

    double e = 5.55;
    double f = 9.99;

    char g = 'A';
    char h = 'B';

    printf("int : %d\n", Min(a, b));
    printf("float : %.1f\n", Min(c, d));
    printf("double : %.2lf\n", Min(e, f));

    Min(g, h);

    return 0;
}
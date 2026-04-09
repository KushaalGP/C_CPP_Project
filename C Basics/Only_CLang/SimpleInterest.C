#include <stdio.h>
void simpleinterest(int,int,float);
int main(){
    int P,T; float R;
    scanf("%d %d %f", &P, &T, &R);
    simpleinterest(P,T,R);
    return 0;
}
void simpleinterest(int P, int T, float R ){
    float si;
    si = (P*T*R)/100 ;
    printf("\n The Simple Interest is: %f", si);
}
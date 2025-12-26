#include <stdio.h>
// void swap_Call_by_Reference(int *a, int *b){
//     int temp;
//     temp = *a;
//     *a=*b;
//     *b=temp;
// }

void swap_Call_by_Value(int v, int w){
    int temp;
    temp = v;
    v=w;
    w=temp;
    printf("Call by value: a=%d,b=%d\n",v,w);
}

int main(){
    int x=34,y=78;
    // swap_Call_by_Reference(&x,&y);
    swap_Call_by_Value(x,y);
    // printf("Call by reference: x=%d,y=%d\n",x,y);
return 0;
}

  

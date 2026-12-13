#include <stdio.h>
int main (){
    int a = 9; 
    int b = 6; 
    int x = 10; 
    int y = 7; 
    float hasil;

    hasil = (a + b) * x / (float)y;
    printf("variabel a bernilai %d\n", a); 
    printf("variabel b bernilai %d\n", b); 
    printf("variabel x bernilai %d\n", x); 
    printf("variabel y bernilai %d\n", y);
    printf("hasil dari a ditambah b dikali x dibagi y adalah %.2f\n", hasil); 
return 0;
}
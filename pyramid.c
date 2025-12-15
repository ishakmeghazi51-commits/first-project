#include<stdio.h> 

void ishak () { 
    printf ("#"); 
} 

int main (){
    int a ; 
    do {
        printf("hight:");      
        scanf("%d",&a);         
    } while (a>8 || a<1);       

    for (int i = 1; i <=a; i++) {      
        for (int j = 1; j <=a-i; j++) { 
            printf(" "); 
        } 
        for (int z = 1; z <=i; z++) {   
            ishak(); 
        } 
        printf("\n");           
    } 
}

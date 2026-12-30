#include <stdio.h>

int main() {
    float a, b, c;

   
    printf("Nhap vao 3 canh a, b, c: ");
    scanf("%f %f %f", &a, &b, &c);

   
    if (a + b > c && a + c > b && b + c > a) {
        if (a == b && b == c)
            printf("Tam giac deu.\n");
        else
            if (a == b || b == c || a == c)
                printf("Tam giac can.\n");
            else
                printf("Tam giac thuong.\n");
    } else {
        printf("Khong la tam giac.\n");
    }

    return 0;
}
  

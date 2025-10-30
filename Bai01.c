//
//  Bai01.c
//  NgoXuanTai_B25DTCN313_MonC_SS07_btvn
//
//  Created by Xuan Tai on 30/10/25.
//

#include <stdio.h>
int main(){
    
    int n,temp,reversed=0,digit;
    printf("Nhap vao 1 so nguyen duong:");
    scanf("%d",n);
    
    if(n<0){
        printf("Nhap lai! Anh nhac em!!");
    }
    temp=n;
    while (temp > 0) {
           digit = temp % 10;
           reversed = reversed * 10 + digit;
           temp = temp / 10;       }

      
       if (n == reversed)
           printf("%d la so doi xung.\n", n);
       else
           printf("%d khong phai la so doi xung.\n", n);

    return 0;
}

#include <stdio.h>
int main()
{
    int t, j;
    int button[3];
    int sum3_anna, sum3_katie;
    scanf("%d", &t);
    for(int i=0; i < t; i++){
        for(j=0; j<3; j++){
            scanf("%d", &button[j]);
        }
        if(button[2] % 2 ==0){
            sum3_anna = button[2]/2;
            sum3_katie = button[2]/2;
        }else{
            sum3_anna = (button[2] + 1) / 2;
            sum3_katie = (button[2] - 1) / 2;
        }
        if(button[0] + sum3_anna > button[1] + sum3_katie){
            printf("First\n");
        }else{
            printf("Second\n");
        }

    }
}

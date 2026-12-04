#include <stdio.h>
int main() {
    int t;
    int length[4];
    
    scanf("%d", &t);
    for(int i=0; i<t; i++){
        for(int k = 0; k<4; k++){
            
            scanf("%d", &length[k]);
        }
        if(length[0] == length[1] && length[1] == length[2] && length[2] == length[3]){
            printf("Yes\n");
        }else{
            printf("No\n");
        }
    }
}

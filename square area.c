#include <stdio.h>
#include <math.h>

int main()
{
    int t;
    int x[4], y[4];
    scanf("%d", &t);
    for(int i = 0; i < t; i++){
        for(int j = 0; j < 4; j++){
            scanf("%d %d", &x[j], &y[j]);
        }

        int found = 0;
        for(int k = 0; k < 4 && !found; k++){
            for(int l = 0; l < 4; l++){
                if(k != l && (x[k] == x[l] || y[k] == y[l])){
                    int dx = x[k] - x[l];
                    int dy = y[k] - y[l];
                    printf("%d\n", dx*dx + dy*dy);
                    found = 1;
                    break;
                }
            }
        }
    }
    return 0;
}

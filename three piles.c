#include <stdio.h>
int swap(int* a, int* b){
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;

}
int main()
{
    int t;
    
    scanf("%d", &t);
    for(int i=0; i<t; i++){
        int i;
        int arr[3];
       
        scanf("%d %d %d", &arr[0], &arr[1], &arr[2]);
        for(int i=0; i<3; i++){
            for(int j=0; j<2; j++){
                if(arr[j] > arr[j+1]){
                     swap(&arr[j], &arr[j+1]);
                }     
            }
        }
        for(int j=0; j<arr[2]; j++){
            
            int new = arr[2] - 1;
            if(new == arr[1] + 1 && arr[1]+1 == arr[0]){
                arr[1] += 1;
                printf("Yes\n");
                break;
            }else if(new == arr[0] + 1 && arr[0]+1 == arr[1]){
                arr[0] +=1;
                printf("Yes\n");
                break;
            }else{
                printf("No\n");
                break;
            }
    }   
    }
}

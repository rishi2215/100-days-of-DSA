#include <stdio.h>
int main(){
    int n, pos, a;
    int arr[100];
    printf("Enter number of elements in array: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    printf("Enter the position (1-based) to insert: ");
    scanf("%d", &pos);
    printf("Enter the element to insert: ");
    scanf("%d", &a);
    if (pos < 1 || pos > n + 1) {
        printf("Invalid position!\n");
        return 0;
    }
    for(int i = n; i >= pos; i--){
        arr[i] = arr[i-1];
    }
    arr[pos-1] = a;
    n++;
    printf("Array after insertion:\n");
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}
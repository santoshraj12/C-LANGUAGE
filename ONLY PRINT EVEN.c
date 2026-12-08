// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>

int main() {
    int a;
    printf(" enter the no:-");
    scanf("%d", &a);
    for(int i=1; i<=a; i++){
        if (i%2==0)
        {
            printf("%d \n",i);
        }
        
    }
    return 0;
}

//Student Grade Using else-if Ladder
#include <stdio.h>
int main(){
    int n,marks,sgap=0;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d ",&marks);
    if(marks>=90){
        printf("%d -> A+\n",marks);
        sgap++;
    }
    else if(marks>=80 && marks<90){
        printf("%d -> A\n",marks);
    }
    else if(marks>=70 && marks<80){
        printf("%d -> B\n",marks);
    }
    else if(marks>=60 && marks<70){
        printf("%d -> C\n",marks);
    }
    else if(marks>=40 && marks<60){
        printf("%d -> D\n",marks);
    }
    else if(marks<40){
        printf("%d -> F\n",marks);
    }
    }
    printf("A+ Count = %d\n",sgap);
    return 0;
}
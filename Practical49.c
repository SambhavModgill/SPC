//Pass or Fail for N Students
#include <stdio.h>
int main(){
    int n,marks,pass=0,fail=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d ",&marks);
        if(marks>=40){
            printf("Student %d: PASS\n",i);
            pass++;
        }
        else if(marks<=40){
            printf("Student %d: FAIL\n",i);
            fail++;
        }
    }
    printf("Passed = %d\n",pass);
    printf("Failed = %d\n",fail);
    return 0;
}
#include<stdio.h>
#include<stdlib.h>
double* convertTemperature(double celsius , int* returnSize){
    double* ans = (double*)malloc(2 * sizeof(double));
    if(ans==NULL){
        *returnSize = 0;
        return NULL;
    }
    ans[0] = celsius + 273.15;
    ans[1] = celsius * 1.80 + 32.00;
    *returnSize = 2;
    return ans;


}
 int main(void){
 int size = 0;
 double celsius ;
 printf("Enter Celsius\n");
 scanf("%lf",&celsius);
 double* res = convertTemperature(celsius, &size);
 if(res!=NULL){
    printf("[%.5f, %.5f]\n", res[0], res[1]);
        free(res);
 }
return 0;

 }

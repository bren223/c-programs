#include <stdio.h>
double Pi = 3.14159;

void hello() {
    printf("**********************\n");
    printf("*     system ready   *\n");
    printf("**********************\n");
}
int add(int a, int b) {
    int c = a+b;
    return c;
}
float circumference(float r){
    float c = 2*r*Pi;
    return c;
}
float area(float r){
    float c = r*r*Pi;
    return c;
}
int is_even(int a){
    int b = a % 2;
    int even = 0;
    if (b == 0){
        even = 1;
    }
    return even;
}
int power(int num, int pow){
    int ans = num;
    for(int i =1; i <= (pow - 1); i++)
        ans = ans * num;
    return ans;
}

int main() {
    hello();
    int sum = add(2,3);
    printf("sum: %d\n",sum);
    float r = 3.0;
    float a = area(r);
    float c = circumference(r);
    printf("area: %f  circumference: %f\n",a,c);
    int even = is_even(6);
    printf("even: %d\n",even);

    int p = power(4,3);
    printf("power: %d\n",p);
}

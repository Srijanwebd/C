// Write a function to calculate force of attraction on a body of mass ‘m’ exerted by
// earth. Consider g = 9.8m/s2

#include<stdio.h>
float force(float m){
    return m*9.8;
}

int main(){
    float mass;
    printf("Enter mass of the body here:");
    scanf("%f",&mass);
    printf("The force exerted by the earth on a body of mass %f is %.2f\n",mass,force(mass));
    return 0;
}

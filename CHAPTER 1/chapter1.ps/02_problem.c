// 2. Calculate the area of a circle and modify the same program to calculate the
// volume of a cylinder given its radius and height.

#include<stdio.h>
int main(){
    // for area of circle 
    int r;
    printf("Enter raduis of the circle: ");
    scanf("%d",&r);
    printf("Area of circle with raduis %d is: %.2f\n",r,3.14*r*r);

    //for area of cylinder
    int h;
    printf("Enter height of cylinder : ");
    scanf("%d",&h);
    printf("Volume of cylinder with raduis %d and height %d is: %.2f\n",r,h,3.14*r*r*h);
    return 0;
}
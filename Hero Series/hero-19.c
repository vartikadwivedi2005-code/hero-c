#include<stdio.h>
#include<stdbool.h>

int getMax(int x , int y){
    if(x>=y){
        return x;
    }
    else{
        return y;
    }
}
int main(){ 

    // return = return a value back to where you call a function
    
    int max = getMax(2,3);

    printf("%d", max);

    return 0;
}



// bool ageCheck(int age){
//     if(age >= 18){
//         return true;
//     }
//     else{
//         return false;
//     }
// }
// int main(){
//     int age = 21;

//     if(ageCheck(age)){
//         printf("You may sign up");
//     }
//     else{
//         printf("You must be 18+ to sign up");
//     }
// double cube(double num){

//     return num * num * num;
// }

// int main(){

//     double x = cube(2.3);
//     double y = cube(3.4);
//     double z = cube(4.3);

//     printf("%lf\n",x);
//     printf("%lf\n",y);
//     printf("%lf\n",z);



// double square(double num){

//     return num * num;
// }

// int main(){

//     double x = square(2.3);
//     double y = square(3.4);
//     double z = square(4.3);

//     printf("%lf\n",x);
//     printf("%lf\n",y);
//     printf("%lf\n",z);

//     return 0;
// }
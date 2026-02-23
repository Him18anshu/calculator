// Calculator using c language 
#include<stdio.h>
int main(){
char operator ;
    double a,b,result ;
    printf("Enter the operator (+, -, *, /): ");
    scanf("%c" , &operator);
    printf("Enter two numbers: ");
    scanf("%lf %lf", &a, &b);

    switch (operator)
    {
    case '+' :
        result= a+b;
        printf("The sum of two number is : %f + %f = %f" , a  , b , result);
        break;
        case '-':
            result = a - b;
            printf("%.2lf - %.2lf = %.2lf", a, b, result);
            break;
        case '*':
            result = a * b;
            printf("%.2lf * %.2lf = %.2lf", a, b, result);
            break;
        case '/':
            if (b != 0) {
                result = a / b;
                printf("%.2lf / %.2lf = %.2lf", a, b, result);
            } else {
                printf("Error: Division by zero is not allowed.");
            }
            break;
        default:
            printf("Error: Invalid operator.");
            break;


}
}
    

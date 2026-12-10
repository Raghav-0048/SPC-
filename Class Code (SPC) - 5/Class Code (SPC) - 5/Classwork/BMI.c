#include <stdio.h>

int main() {
    float height, weight, bmi;

    printf("Enter your weight in kg and height in meters: ");
    scanf("%f %f", &weight, &height);

    bmi = weight / (height * height);

    if (bmi < 18.5) {
        printf("Underweight. Your BMI is %.3f", bmi);
    }
    else if (bmi >= 18.5 && bmi < 25) {
        printf("Healthy. Your BMI is %.3f", bmi);
    }
    else {
        printf("Obesity/Overweight. Your BMI is %.3f", bmi);
    }

    return 0;
}
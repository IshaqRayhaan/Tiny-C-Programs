#include <stdio.h>

int main()
{
int a_1, a_2, b_1, b_2, c_1, c_2;
float x, y;
int matrix_variables [1][2];
int matrix_coefficients [2][2];
int matrix_constants[1][2];


printf("Enter the coefficient of x in the first and second equation: \n");
scanf("%d, %d", &a_1, &a_2);

printf("Enter the coefficient of y in the first and second equation: \n");
scanf("%d, %d", &b_1, &b_2);

matrix_coefficients[0][0] = a_1;
matrix_coefficients[0][1] = a_2;
matrix_coefficients[1][0] = b_1;
matrix_coefficients[1][1] = b_2;

/*
printf("Matrix of coefficients is: \n %d, %d \n %d, %d \n", matrix_coefficients[0][0], matrix_coefficients[0][1], matrix_coefficients[1][0], matrix_coefficients[1][1]); //Checking the values in the matrix for coefficients.
*/

printf("Enter the values of the constants in the first and second equations: \n");
scanf("%d, %d", &c_1, &c_2);

matrix_constants[0][0] = c_1;
matrix_constants[1][0] = c_2;

/*
printf("Matrix of constants is: \n %d \n %d \n", c_1, c_2); //Checking the values in the matrix fo4 constants.
*/

if ((a_1 * b_2) - (a_2 * b_1) == 0)
    {
    printf("The lines are parallel. Hence there are an infinite number of solutions.");
    }
    
else
    {
    x = ((b_2 * c_1) - (b_1 * c_2)) / ((a_1 * b_2) - (a_2 * b_1));
    y = ((a_1 * c_2) - (a_2 * c_1)) / ((a_1 * b_2) - (a_2 * b_1));

    printf("The values of x and y are %2f and %2f, respectively", x, y);

}
    return 0;

}
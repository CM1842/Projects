#include <iostream>
#include <math.h>

double add (double a, double b)
{
    double sum = 0;
    sum = a + b;
    return sum;
}

double subtract (double a, double b)
{
    double difference = 0;
    difference = a - b;
    return difference;
}

double multiply (double a, double b)
{
    double product = 0;
    product = a * b;
    return product;
}

double divide (double a, double b)
{
    double quotient = 0;
    quotient = a / b;
    return quotient;
}

int main ()
{

    double num;
    double answer;
    char op;

    FILE* read = NULL;
    read = fopen("calc.txt","r");

    fscanf(read, "%lf", &answer);

    while(fscanf(read, "%c %lf", &op, &num) == 2) // 3 is the number of returned values
    {

        if (op == '+')
        {
            answer = add(answer,num);
        }

        if(op == '-')
        {
            answer = subtract(answer,num);
        }

        if(op == '*')
        {
            answer = multiply(answer,num);
        }
        
        if(op == '/')
        {
            answer = divide(answer,num);
        }
    }

    //while(fscanf(read, "%lf %c %lf", &num1, &op, &num2) == 3) // 3 is the number of returned values (for only operating with 2 numbers)

    std::cout << "The answer is: " << answer << std::endl;
  
    fclose(read);
    return 0; 
}
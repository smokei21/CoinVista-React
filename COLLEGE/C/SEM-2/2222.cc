#include <stdio.h>

int main() {
    double basic_salary;
    printf("Enter basic salary: ");
    scanf("%lf", &basic_salary);

    double da = basic_salary * 0.25;

    double hra = (basic_salary * 0.15 < 20000) ? basic_salary * 0.15 : 20000;

    double other_allowance = basic_salary * 0.05;

    double total_allowances = da + hra + other_allowance;

    double deductions = 0.1 * (basic_salary + da);

    double gross_salary = basic_salary + total_allowances - deductions;

    printf("Gross salary: %.2f\n", gross_salary);

    return 0;
}
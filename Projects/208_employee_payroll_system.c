/*
 * Program Title: Employee Payroll System Project
 * Description: Computes tax withholding, net pay, bonuses, and generates payslips.
 * Concepts Covered: Payroll accounting, tax brackets, formatted reporting
 * Compilation Command: gcc -o 208_employee_payroll_system 208_employee_payroll_system.c
 */

#include <stdio.h>

typedef struct {
    int emp_id;
    char name[32];
    double base_salary;
    double bonus;
    double tax_rate;
} Employee;

int main(void) {
    Employee emp = {501, "Sarah Connor", 6500.0, 750.0, 0.18};
    double gross = emp.base_salary + emp.bonus;
    double tax = gross * emp.tax_rate;
    double net = gross - tax;

    printf("================ PAYSLIP ================\n");
    printf("Employee ID:   %d\n", emp.emp_id);
    printf("Name:          %s\n", emp.name);
    printf("Base Salary:   $%.2f\n", emp.base_salary);
    printf("Bonus:         $%.2f\n", emp.bonus);
    printf("Gross Total:   $%.2f\n", gross);
    printf("Tax (%.0f%%):     $%.2f\n", emp.tax_rate * 100, tax);
    printf("Net Pay:       $%.2f\n", net);
    printf("=========================================\n");
    return 0;
}

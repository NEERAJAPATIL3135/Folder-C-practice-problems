#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct Complex add(struct Complex a, struct Complex b) {
    struct Complex res;
    res.real = a.real + b.real;
    res.imag = a.imag + b.imag;
    return res;
}

struct Complex subtract(struct Complex a, struct Complex b) {
    struct Complex res;
    res.real = a.real - b.real;
    res.imag = a.imag - b.imag;
    return res;
}

struct Complex multiply(struct Complex a, struct Complex b) {
    struct Complex res;
    res.real = a.real * b.real - a.imag * b.imag;
    res.imag = a.real * b.imag + a.imag * b.real;
    return res;
}

void printComplex(struct Complex c) {
    if (c.imag >= 0)
        printf("%.2f + %.2fi\n", c.real, c.imag);
    else
        printf("%.2f - %.2fi\n", c.real, -c.imag);
}

int main() {
    struct Complex c1, c2, res;

    printf("Enter real and imaginary part of first complex number:\n");
    scanf("%f %f", &c1.real, &c1.imag);

    printf("Enter real and imaginary part of second complex number:\n");
    scanf("%f %f", &c2.real, &c2.imag);

    res = add(c1, c2);
    printf("Sum: ");
    printComplex(res);

    res = subtract(c1, c2);
    printf("Difference: ");
    printComplex(res);

    res = multiply(c1, c2);
    printf("Product: ");
    printComplex(res);

    return 0;
}


int main() {
    double a, b, c;

    cout << "Enter a, b, c: ";
    cin >> a >> b >> c;

    double discriminant = b*b - 4*a*c;

    if (discriminant > 0) {
        double root1 = (-b + sqrt(discriminant)) / (2*a);
        double root2 = (-b - sqrt(discriminant)) / (2*a);
        cout << "Roots are; " << root1 <<" and " root2 << endl;
    }
    else if (discriminant == 0) {
        double root = -b / (2*a);
        cout << "Roots are equal: " << root << endl;
    }
    else {
        cout << "No real roots (complex roots)" << endl;
    }
    return 0;
}
#include <stdio.h>

int main() {
    float celcius, kelvin, fahrenheit, reamur;

    // Input suhu dalam Celcius
    printf("Masukkan suhu dalam Celcius: ");
    scanf("%f", &celcius);

    // Rumus konversi
    kelvin = celcius + 273.15;
    fahrenheit = (celcius * 9 / 5) + 32;
    reamur = celcius * 4 / 5;

    // Output hasil
    printf("Suhu dalam Kelvin     : %.2f\n", kelvin);
    printf("Suhu dalam Fahrenheit : %.2f\n", fahrenheit);
    printf("Suhu dalam Reamur     : %.2f\n", reamur);

    return 0;
}

#include <iostream>

// Fungsi utama program
int main() {
    // Deklarasi variabel
    // num1 dan num2 untuk menyimpan angka yang akan dihitung
    // op untuk menyimpan operator (+, -, *, /)
    double num1, num2;
    char op;

    // Sapaan dan instruksi
    std::cout << "=== Kalkulator Dasar C++ ===" << std::endl;
    std::cout << "Masukkan angka pertama: ";
    std::cin >> num1; // Minta input angka pertama

    std::cout << "Masukkan operator (+, -, *, /): ";
    std::cin >> op; // Minta input operator

    std::cout << "Masukkan angka kedua: ";
    std::cin >> num2; // Minta input angka kedua

    double hasil; // Variabel untuk menyimpan hasil perhitungan

    // Struktur switch untuk menentukan operasi berdasarkan operator (op)
    switch (op) {
        case '+':
            hasil = num1 + num2;
            std::cout << "\nHasil: " << num1 << " + " << num2 << " = " << hasil << std::endl;
            break;
        case '-':
            hasil = num1 - num2;
            std::cout << "\nHasil: " << num1 << " - " << num2 << " = " << hasil << std::endl;
            break;
        case '*':
            hasil = num1 * num2;
            std::cout << "\nHasil: " << num1 << " * " << num2 << " = " << hasil << std::endl;
            break;
        case '/':
            // Penanganan khusus untuk pembagian dengan nol
            if (num2 != 0) {
                hasil = num1 / num2;
                std::cout << "\nHasil: " << num1 << " / " << num2 << " = " << hasil << std::endl;
            } else {
                std::cout << "\nError: Pembagian dengan nol tidak diizinkan!" << std::endl;
            }
            break;
        // Kasus default untuk operator yang tidak valid
        default:
            std::cout << "\nError: Operator yang Anda masukkan tidak valid." << std::endl;
            break;
    }

    return 0; // Mengakhiri program dengan sukses
}

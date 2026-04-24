#include <iostream>

// Menggunakan extern "C" agar C++ tidak merubah nama fungsi (name mangling)
// jika nanti kamu ingin memisahkannya ke file .c atau .s
extern "C" {
    int tambah_assembly(int a, int b) {
        int hasil;
        // Sintaks Inline Assembly (GCC/Clang)
        asm volatile (
            "add %0, %1, %2"  // Instruksi: hasil = a + b
            : "=r" (hasil)    // Output: %0 (simpan di variabel hasil)
            : "r" (a), "r" (b) // Input: %1 (variabel a), %2 (variabel b)
        );
        return hasil;
    }
}

int main() {
    int angka1 = 10;
    int angka2 = 20;

    std::cout << "--- Program Mix C++ & Assembly ---" << std::endl;
    
    // Memanggil fungsi yang berisi assembly
    int jumlah = tambah_assembly(angka1, angka2);

    std::cout << "Hasil " << angka1 << " + " << angka2 << " = " << jumlah << std::endl;

    return 0;
}

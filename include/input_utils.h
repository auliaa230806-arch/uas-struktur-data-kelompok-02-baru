
#ifndef INPUT_UTILS_H
#define INPUT_UTILS_H

#include <string>

// Membaca angka bulat dengan batas minimum dan maksimum.
int readInt(
    const std::string& prompt,
    int minValue,
    int maxValue
);

// Membaca skor peserta dalam rentang 0 sampai 100.
int readScore(const std::string& prompt);

// Membaca teks yang tidak boleh kosong.
std::string readNonEmptyLine(
    const std::string& prompt
);

#endif

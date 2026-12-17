
#include "input_utils.h"

#include <iostream>
#include <sstream>
#include <limits>

// Membaca angka bulat dan memvalidasi batas nilainya.
int readInt(
    const std::string& prompt,
    int minValue,
    int maxValue
) {
    std::string input;
    int value;

    while (true) {
        std::cout << prompt;

        if (!std::getline(std::cin, input)) {
            std::cout << "\nInput berakhir. Program dihentikan.\n";
            std::exit(0);
        }

        std::stringstream ss(input);
        char extra;

        if (!(ss >> value) || (ss >> extra)) {
            std::cout << "Input harus berupa angka bulat!\n";
            continue;
        }

        if (value < minValue || value > maxValue) {
            std::cout << "Nilai harus berada antara "
                      << minValue << " dan "
                      << maxValue << "!\n";
            continue;
        }

        return value;
    }
}

// Membaca skor dengan rentang 0 sampai 100.
int readScore(const std::string& prompt) {
    return readInt(prompt, 0, 100);
}

// Membaca teks dan menolak input kosong.
std::string readNonEmptyLine(
    const std::string& prompt
) {
    std::string input;

    while (true) {
        std::cout << prompt;

        if (!std::getline(std::cin, input)) {
            std::cout << "\nInput berakhir. Program dihentikan.\n";
            std::exit(0);
        }

        // Memeriksa apakah input hanya berisi spasi.
        if (input.find_first_not_of(" \t\r\n")
            == std::string::npos) {

            std::cout << "Input tidak boleh kosong!\n";
            continue;
        }

        return input;
    }
}

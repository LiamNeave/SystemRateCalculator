#include <iostream>
#include <cstdio>
#include <filesystem>
#include "cJSON.h"

int main () {

    // Run from the build directory, so the data folder is one level up.
    const std::filesystem::path infoFilePath = "../data/info.json";

    FILE *pInfoJson = fopen(infoFilePath.string().c_str(), "r");

    if (pInfoJson == NULL) {
        printf("Error: Unable to open the info json.\n");
        return 1;
    }
    fclose(pInfoJson);

    std::error_code ec;
    const auto size = std::filesystem::file_size(infoFilePath, ec);
    if (ec) {
        std::cerr << "Error: Unable to read file size: " << ec.message() << std::endl;
        return 1;
    }

    std::cout << "File size is: " << size << " bytes" << std::endl;

    std::cout << "Test" << std::endl;

    return 0;
}

#include <iostream>
#include <cstdio>
#include <filesystem>
#include "cJSON.h"

int main () {

    FILE *pInfoJson = fopen("../info.json", "r");

    if (pInfoJson == NULL) {
        printf("Error: Unable to open the info json.\n");
        return 1;
    }

    std::filesystem::path infofilePath = "../info.json";

    std::cout << "File size is: " << std::filesystem::file_size(infofilePath) << " bytes" << std::endl;

    std::cout << "Test";

    return 0;
}
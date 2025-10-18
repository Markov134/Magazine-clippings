//
// Created by Steph on 10/17/2025.
//

#include "MagazineCreator.h"
#include <string>

std::string StringFormatter(const std::string& word) {
    std::string CleanWord;
    for (char c : word) {
        if (!isspace(c)) {
            if (isalpha(c)) {
                CleanWord += tolower(c);
            }
        }
    }
    return CleanWord;
}

bool NoteMaker(std::string& word, std::vector<std::string>& articles) {

    std::unordered_map<char, int> map;

    std::string Clean = StringFormatter(word);
    for (std::string& article : articles) {
         std::string CleanWord = StringFormatter(article);
        for (char c : CleanWord) {
            map[c]++;
        }
    }

    for (char c : Clean) {
                if (map[c] > 0) {
                    map[c]--;
                }
                else {
                    //std::cout << "you failed" << std::endl;
                    return false;
                }
    }

    //std::cout << "you win" << std::endl;
    return true;
}
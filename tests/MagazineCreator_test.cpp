//
// Created by Steph on 10/17/2025.
//
#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/MagazineCreator.h"
#include <vector>
#include <string>
#include <fstream>


TEST_CASE( "Magazine Maker Tests" ) {
    BENCHMARK("test case: 1") {
        std::string s = "Hello";
        std::vector<std::string> hi {"world", "basketball", "hungry"};
        return NoteMaker(s, hi);
    };

    BENCHMARK("test case: 2") {
        std::string s = "pneumonoultramicroscopicsilicovolcanoconiosis";
        std::vector<std::string> hi {"world", "basketball", "hungry"};
        return NoteMaker(s, hi);
    };

    BENCHMARK("test case: 3") {
        std::string s = "floccinaucinihilipilification";
        std::vector<std::string> hi {"amphetamine", "pseudohypoparathyroidism", "hydrochlorofluorocarbon"};
        return NoteMaker(s, hi);
    };

    BENCHMARK("test case: 4") {
        std::string s = "immunoelectrophoretically";
        std::vector<std::string> hi {"counterrevolutionaries", "otorhinolaryngological", "fictionalisation"};
        return NoteMaker(s, hi);
    };

    BENCHMARK("test case: 5") {
        std::string s = "psychoneuroimmunology";
        std::vector<std::string> hi {"overcapitalise", "bermudagrasses", "berrichon"};
        return NoteMaker(s, hi);
    };

    BENCHMARK("test case: 6") {
        std::string s = "berthollide";
        std::vector<std::string> hi {"besilver", "beslubber", "besiegingly"};
        return NoteMaker(s, hi);
    };

    BENCHMARK("test case: 7") {
        std::string s = "canaigre";
        std::vector<std::string> hi {"canaliculate", "canaliferous", "canalization"};
        return NoteMaker(s, hi);
    };

    BENCHMARK("test case: 8") {
        std::string s = "canasta";
        std::vector<std::string> hi {"cancan", "canephoros", "canepin"};
        return NoteMaker(s, hi);
    };

    BENCHMARK("test case: 9") {
        std::string s = "foppery";
        std::vector<std::string> hi {"foraying", "forbearance", "forbivorous"};
        return NoteMaker(s, hi);
    };

    BENCHMARK("test case: 10") {
        std::string s = "princessly";
        std::vector<std::string> hi {"principate", "printscript", "Priscillian"};
        return NoteMaker(s, hi);
    };

    BENCHMARK("test case: Romeo And Juliet") {
        std::vector<std::string> arr;
        std::string result;
        std::string input;

        std::ifstream FileIn("plays/othello.txt");

        if (!FileIn.is_open()) {
            std::cout << "File could not be opened" << std::endl;
            return false;
        }

        while (std::getline(FileIn, input)) {
            result = input;
        }

        FileIn.close();

        std::ifstream FileIn2("plays/romeo_and_juliet.txt");

        if (!FileIn2.is_open()) {
            std::cout << "File could not be opened" << std::endl;
            return false;
        }

        while (std::getline(FileIn2, input)) {
            arr.push_back(input);
        }

        FileIn2.close();

        return NoteMaker(result, arr);
    };

}
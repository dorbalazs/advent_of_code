#include <iostream>
#include <fstream>
#include <bits/stdc++.h>

int main(int argc, char *argv[]) {
    
    std::ifstream puzzle_input;
    puzzle_input.open(argv[1]);

    if (!puzzle_input.is_open()) {
        exit(1);
    }

    std::vector<std::tuple<int, int>> id_map;
    int id;
        
    while ( puzzle_input >> id ) {
        // std::cout << id << std::endl;
        bool found = false;
        for ( auto& item : id_map ) {
            if ( std::get<0>(item) == id ) {
                std::get<1>(item)++;
                found = true;
            }
        }
        if (!found){
            id_map.push_back(std::make_tuple(id, 1));
        }
    }

    puzzle_input.close();

    sort(id_map.begin(), id_map.end(),
            [](const std::tuple<int, int> &a, const std::tuple<int, int> &b)
            {
                return std::get<1>(a) > std::get<1>(b);
            }
        );

    for ( auto item : id_map ) {
        std::cout << std::get<0>(item) << ": " << std::get<1>(item) << std::endl;
    }

    long solution = std::get<0>(id_map[0]) * std::get<0>(id_map[1]) * std::get<0>(id_map[2]);

    std::cout << "==========" << std::endl << solution << std::endl << "==========" << std::endl;

    // PART TWO
    std::reverse(id_map.begin(), id_map.end());

    solution = std::get<0>(id_map[0]) * std::get<0>(id_map[1]) * std::get<0>(id_map[2]);

    std::cout << "==========" << std::endl << solution << std::endl << "==========" << std::endl;

    return 0;

}

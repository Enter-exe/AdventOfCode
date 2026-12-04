#include <iostream>
#include <fstream>

void part1(std::vector<std::string> grid){
    int ret = 0;
    for(unsigned r = 0; r < grid.size(); ++r){
        for(unsigned c = 0; c < grid[0].size(); ++c){
            if(grid[r][c]=='#'){
                for(unsigned top_right = c+1; top_right < grid[0].size(); ++top_right){
                    if(grid[r][top_right]=='#'
                    &&r+top_right-c<grid.size()
                    &&grid[r+top_right-c][c]=='#'
                    &&grid[r+top_right-c][top_right]=='#'){
                        ret++;
                    }
                }
            }
        }
    }
    std::cout<<ret<<std::endl;
}

void part2(std::vector<std::string> grid){
    int ret = 0;
    for(unsigned r = 0; r < grid.size(); ++r){
        for(unsigned c = 0; c < grid[0].size(); ++c){
            if(grid[r][c]=='#'){
                for(unsigned r2 = r; r2 < grid.size(); ++r2){
                    for(unsigned c2 = c+1; c2 < grid[0].size(); ++c2){
                        if(grid[r2][c2]=='#'
                        &&r+c2-c>=0&&r+c2-c<grid.size()
                        &&c-(r2-r)>=0&&c-(r2-r)<grid[0].size()
                        &&grid[r+c2-c][c-(r2-r)]=='#'
                        &&r2+c2-c>=0&&r+c2-c<grid.size()
                        &&grid[r2+c2-c][c2-(r2-r)]=='#'){
                            ret++;
                        }
                    }
                }
            }
        }
    }
    std::cout<<ret<<std::endl;
}

int main(){
    std::ifstream file("input.txt");
    if(!file.is_open()){
        std::cerr << "Can't open file./n";
        return 1;
    }
    std::vector<std::string> grid;
    std::string line;
    while(getline(file, line)){
        grid.push_back(line);
    }
    part1(grid);
    part2(grid);
    return 0;
}
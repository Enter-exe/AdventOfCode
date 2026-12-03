#include <iostream>
#include <fstream>
void part1(std::string line){
    int ret = 0;
    int curr_val = 1;
    for(unsigned i = 0; i < line.size(); ++i){
        char curr = line[i];
        int val;
        if(curr=='r'){
            val = 1;
        }else if(curr=='o'){
            val = 2;
        }else if(curr=='y'){
            val = 3;
        }else if(curr=='g'){
            val = 4;
        }else if(curr=='b'){
            val = 5;
        }else{
            val = 6;
        }
        if(val<=curr_val) ret+=6;
        ret+=val-curr_val;
        curr_val = val;
    }
    std::cout<<ret<<std::endl;
}

int main(){
    std::ifstream file("input.txt");
    if(!file.is_open()){
        std::cerr << "Can't open file./n";
        return 1;
    }
    std::string line;
    std::getline(file,line);
    part1(line);
}
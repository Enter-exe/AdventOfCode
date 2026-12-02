#include <iostream>
#include <fstream>
#include <limits>

int part1(){
    std::unordered_map<int,int> m;
    std::ifstream file("input.txt");
    if(!file.is_open()){
        std::cerr << "Can't open file./n";
        return 1;
    }
    std::string line;
    while(std::getline(file,line)){
        if(m.find(stoi(line))==m.end()){
            m.insert({stoi(line),1});
        }else{
            m[stoi(line)]++;
        }
    }
    long first = -1;
    int first_freq = -1;
    long second = -1;
    int second_freq = -1;
    long third = -1;
    int third_freq = -1;
    for(auto& entry: m){
        if(entry.second>first_freq){
            third = second;
            third_freq = second_freq;
            second = first;
            second_freq = first_freq;
            first = entry.first;
            first_freq = entry.second;
        }else if(entry.second>second_freq){
            third = second;
            third_freq = second_freq;
            second = entry.first;
            second_freq = entry.second;
        }else if(entry.second>third_freq){
            third = entry.first;
            third_freq = entry.second;
        }
    }
    std::cout<<first*second*third<<std::endl;
    return 0;
}

int part2(){
    std::unordered_map<int,int> m;
    std::ifstream file("input.txt");
    if(!file.is_open()){
        std::cerr << "Can't open file./n";
        return 1;
    }
    std::string line;
    while(std::getline(file,line)){
        if(m.find(stoi(line))==m.end()){
            m.insert({stoi(line),1});
        }else{
            m[stoi(line)]++;
        }
    }
    long first = -1;
    int first_freq = INT_MAX;
    long second = -1;
    int second_freq = INT_MAX;
    long third = -1;
    int third_freq = INT_MAX;
    for(auto& entry: m){
        if(entry.second<first_freq){
            third = second;
            third_freq = second_freq;
            second = first;
            second_freq = first_freq;
            first = entry.first;
            first_freq = entry.second;
        }else if(entry.second<second_freq){
            third = second;
            third_freq = second_freq;
            second = entry.first;
            second_freq = entry.second;
        }else if(entry.second<third_freq){
            third = entry.first;
            third_freq = entry.second;
        }
    }
    std::cout<<first*second*third<<std::endl;
    return 0;
}
int main(){
    part1();
    part2();
    return 0;
}
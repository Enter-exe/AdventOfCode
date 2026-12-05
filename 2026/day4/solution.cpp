#include <iostream>
#include <fstream>

bool check(std::string barcode, int len){
    std::string substring(len,'?');
    for(unsigned i = 0; i < barcode.size(); ++i){
        char curr = barcode[i];
        if(curr=='?'||substring[i%len]==curr){
            continue;
        }else if(substring[i%len]=='?'){
            substring[i%len]=curr;
        }else{
            return false;
        }
        //std::cout<<substring<<std::endl;
    }
    return true;
    
}

int leastInputs(std::string barcode){
    std::string empty(barcode.size(),'?');
    //std::cout<<empty<<std::endl;
    if(empty==barcode) return 1;
    for(unsigned l = 1; l < barcode.size(); ++l){
        if(check(barcode, l)) return l;   
    }
    return barcode.size();
}

void part1(std::vector<std::string> list){
    int ret = 0;
    for(std::string barcode : list){
        ret+=leastInputs(barcode);
    }
    std::cout<<ret<<std::endl;
}

int main(){
    std::ifstream file("input.txt");
    if(!file.is_open()){
        std::cerr << "Can't open file./n";
        return 1;
    }
    std::vector<std::string> list;
    std::string line;
    std::string full = "";
    while(getline(file,line)){
        list.push_back(line);
        full+=line;
    }
    part1(list);
    std::cout<<leastInputs(full)<<std::endl;
}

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

void part2(std::string line){
    std::unordered_map<char, int> m;
    for(unsigned i = 0; i < line.size(); ++i){
        if(m.find(line[i])==m.end()){
            m.insert({line[i],1});
        }else{
            m[line[i]]++;
        }
    }
    std::string s = "";
    std::string r_string(m['r'], 'r');
    std::string o_string(m['o'], 'o');
    std::string y_string(m['y'], 'y');
    std::string g_string(m['g'], 'g');
    std::string b_string(m['b'], 'b');
    std::string v_string(m['v'], 'v');
    //std::cout<<v_string<<std::endl;
    s+=r_string;
    s+=v_string;
    s+=b_string;
    s+=g_string;
    s+=y_string;
    s+=o_string;
    //std::cout<<s<<std::endl;
    part1(s);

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
    part2(line);
}
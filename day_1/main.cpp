#include <iostream>
#include <fstream>
#include <vector>
#include <cmath>

int steps(std::vector<char>);

int main() {
  std::ifstream in("input.in");
  std::vector<char> contents((std::istreambuf_iterator<char>(in)),
      std::istreambuf_iterator<char>());

  int zeros_click = 0;
  int zeros_end = 0;
  int pointer = 50;

  std::vector<char> line;
  for(int i = 0; i < contents.size(); i++) {
    if(line.size() > 0 && contents[i] == '\n') {
      int s = steps(line);
      
      int ptr = pointer;
      for(int j = 0; j < abs(s); j++) {
        ptr += s / abs(s);

        if(ptr == -1) {
          ptr = 99;
        }
        if(ptr == 100) {
          ptr = 0;
        }

        zeros_click += ptr == 0? 1 : 0;
      }
      
      s = s % 100;
      pointer = (100 + pointer + s) % 100;
      pointer = pointer == 100? 0 : pointer;
      zeros_end += pointer == 0? 1 : 0;
      line.clear();
    } else {
      line.push_back(contents[i]);
    }
  }

  std::cout << "Click zeros: " << zeros_click << " End zeros: " << zeros_end;

  return 0;
}

int steps(std::vector<char> line) {
  int dir = line[0] == 'R'? 1 : -1;
  int num = 0;

  for(int i = 1; i < line.size(); i++) {
    num += (line[i] - '0') * pow(10, line.size() - i - 1);
  }

  return num * dir;
}

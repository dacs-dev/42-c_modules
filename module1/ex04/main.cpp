#include <fstream>
#include <iostream>
#include <sstream>
#include <string>

std::string ft_strreplace(std::string str, std::string match_str,
                          std::string rep_str) {
  std::string new_str;
  size_t new_pos;
  size_t i = 0;

  while ((new_pos = str.find(match_str, i)) != std::string::npos) {
    new_str.append(str, i, new_pos - i);
    new_str += rep_str;
    i = new_pos + match_str.length();
  }
  new_str += str.substr(i);

  return (new_str);
}

int main(int argc, char const *argv[]) {
  std::ostringstream ss;
  std::string outfile_name;
  std::string file_str;
  if (argc != 4) {
    std::cerr << "Usage:\n\t./ex04 <filename> <to replace> <replace with>\n";
    return 1;
  };
  std::ifstream infile(argv[1]);
  outfile_name = argv[1];
  outfile_name += ".replace";
  if (!infile) {
    std::cerr << "File could not be opened.";
    return 1;
  }
  ss << infile.rdbuf();
  file_str = ss.str();
  infile.close();
  // std::cout << "Contenido del archivo:\n" << file_str << std::endl;
  file_str = ft_strreplace(file_str, argv[2], argv[3]);
  std::ofstream outfile(outfile_name.c_str());
  outfile << file_str;
  return 0;
}

#ifndef TIENICH_H
#define TIENICH_H

#include <string>
#include <sstream>
#include <cmath>

// Thay cho to_string va llround (khong co trong C++98)
inline std::string chuoi(long long v) { std::ostringstream os; os << v; return os.str(); }
inline long long lamTron(double x) { return (long long)std::floor(x + 0.5); }

#endif

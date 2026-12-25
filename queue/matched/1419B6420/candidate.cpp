// The standard library's (MSVC 2019): the header's own text, instantiated.
#define _HAS_EXCEPTIONS 0
#define _CRT_SECURE_NO_WARNINGS
#define _SILENCE_ALL_CXX17_DEPRECATION_WARNINGS
#include <string>
#include <vector>
#include <map>
#include <set>
#include <list>
#include <deque>
#include <unordered_map>
#include <unordered_set>
#include <array>
#include <tuple>
#include <future>
#include <shared_mutex>
#include <cmath>
#include <numeric>
#include <typeindex>
#include <ios>
#include <ostream>
#include <istream>
#include <iostream>
#include <sstream>
#include <fstream>
#include <locale>
#include <iomanip>
#include <algorithm>
#include <memory>
#include <functional>
#include <thread>
#include <mutex>
#include <condition_variable>
#include <random>
#include <chrono>
#include <codecvt>
#include <regex>
#include <complex>
#include <bitset>
#include <any>
#include <optional>
#include <variant>
#include <string_view>
namespace std
{
[[noreturn]] void __cdecl _Xlength_error(const char* szMessage);   // 0x00000001439F4770
[[noreturn]] void __cdecl _Xout_of_range(const char* szMessage);   // 0x00000001439F47B0
extern _Prhand _Raise_handler;   // 0x000000014B0EA208
}
void* __cdecl operator new(size_t nSize);   // 0x00000001437D54F0
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
// 0x00000001419B6420
template __int64 std::_Vb_const_iterator<struct std::_Wrap_alloc<class std::allocator<unsigned int>>>::operator-(class std::_Vb_const_iterator<struct std::_Wrap_alloc<class std::allocator<unsigned int>>> const &) const noexcept;

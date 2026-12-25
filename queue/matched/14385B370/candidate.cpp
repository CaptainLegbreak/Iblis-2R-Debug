// <xstring> of the toolset (Apache-2.0 WITH LLVM-exception, Microsoft): the body as the header has it.
#define _HAS_EXCEPTIONS 0
#define NOMINMAX
#define _CRT_SECURE_NO_WARNINGS

#include <string>
#include <vector>
#include <map>
#include <list>
#include <ios>
#include <ostream>
#include <istream>
#include <sstream>
#include <fstream>
#include <locale>
#include <xlocnum>
#include <algorithm>

namespace std
{
FILE* _Fiopen(const char*, ios_base::openmode, int);   // 0x00000001439FB040
}

#line 3293 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xstring"
// 0x000000014385B370
template <> class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> & std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>::_Erase_noexcept(const size_type _Off, size_type _Count) noexcept {
        _Count                    = _Mypair._Myval2._Clamp_suffix_size(_Off, _Count);
        const size_type _Old_size = _Mypair._Myval2._Mysize;
        char* const _My_ptr      = _Mypair._Myval2._Myptr();
        char* const _Erase_at    = _My_ptr + _Off;
        const size_type _New_size = _Old_size - _Count;
        _Mypair._Myval2._Mysize   = _New_size;
        std::char_traits<char>::move(_Erase_at, _Erase_at + _Count, _New_size - _Off + 1);  
        return *this;
    }

// the class is instantiated so that the member is used
template class std::basic_string<char, std::char_traits<char>, std::allocator<char>>;

// <streambuf> of the toolset (Apache-2.0 WITH LLVM-exception, Microsoft): the body as the header has it.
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

template <> __int64 std::basic_streambuf<char, struct std::char_traits<char>>::_Pnavail() const;   // 0x0000000140889820
template <> char * std::basic_streambuf<char, struct std::char_traits<char>>::_Pninc();   // 0x0000000140889870

#line 165 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\streambuf"
// 0x0000000143831040
template <> int std::basic_streambuf<char, struct std::char_traits<char>>::sputc(char _Ch)  {  
        return 0 < _Pnavail() ? std::char_traits<char>::to_int_type(*_Pninc() = _Ch) : overflow(std::char_traits<char>::to_int_type(_Ch));
    }

// the class is instantiated so that the member is used
template class std::basic_streambuf<char, std::char_traits<char>>;

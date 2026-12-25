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

template <> __int64 std::basic_streambuf<char, struct std::char_traits<char>>::_Gnavail() const;   // 0x0000000140888BE0
template <> char * std::basic_streambuf<char, struct std::char_traits<char>>::gptr() const;   // 0x000000014088B300
template <> void std::basic_streambuf<char, struct std::char_traits<char>>::gbump(int);   // 0x000000014088B1F0

#line 302 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\streambuf"
// 0x000000014088CC00
template <> __int64 std::basic_streambuf<char, struct std::char_traits<char>>::xsgetn(char* _Ptr, streamsize _Count)  {  
        const streamsize _Start_count = _Count;

        while (0 < _Count) {
            streamsize _Size = _Gnavail();
            if (0 < _Size) {  
                if (_Count < _Size) {
                    _Size = _Count;
                }

                std::char_traits<char>::copy(_Ptr, gptr(), static_cast<size_t>(_Size));
                _Ptr += _Size;
                _Count -= _Size;
                gbump(static_cast<int>(_Size));
            } else {
                const int_type _Meta = uflow();
                if (std::char_traits<char>::eq_int_type(std::char_traits<char>::eof(), _Meta)) {
                    break;  
                }

                 
                *_Ptr++ = std::char_traits<char>::to_char_type(_Meta);
                --_Count;
            }
        }

        return _Start_count - _Count;
    }

// the class is instantiated so that the member is used
template class std::basic_streambuf<char, std::char_traits<char>>;

// <fstream> of the toolset (Apache-2.0 WITH LLVM-exception, Microsoft): the body as the header has it.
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

template <> int std::codecvt<char, char, struct _Mbstatet>::unshift(struct _Mbstatet &, char *, char *, char *&) const;   // 0x000000014385D630

#line 719 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\fstream"
// 0x000000014385B160
template <> bool std::basic_filebuf<char, struct std::char_traits<char>>::_Endwrite()  {  
        if (!_Pcvt || !_Wrotesome) {
            return true;
        }

         
        if (std::char_traits<char>::eq_int_type(std::char_traits<char>::eof(), overflow())) {
            return false;
        }

        constexpr size_t _Codecvt_temp_buf = 32;
        char _Str[_Codecvt_temp_buf];
        char* _Dest;
        switch (_Pcvt->unshift(_State, _Str, _Str + _Codecvt_temp_buf, _Dest)) {  
        case codecvt_base::ok:
            _Wrotesome = false;  

        case codecvt_base::partial:  
        {  
            const auto _Count = static_cast<size_t>(_Dest - _Str);
            if (0 < _Count && _Count != static_cast<size_t>(_CSTD fwrite(_Str, 1, _Count, _Myfile))) {
                return false;  
            }

            return !_Wrotesome;
        }

        case codecvt_base::noconv:
            _Wrotesome = false;  
            return true;  

        default:
            return false;  
        }
    }

// the class is instantiated so that the member is used
template class std::basic_filebuf<char, std::char_traits<char>>;

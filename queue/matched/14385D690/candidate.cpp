// <ostream> of the toolset (Apache-2.0 WITH LLVM-exception, Microsoft): the body as the header has it.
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

template <> class std::basic_ostream<char, struct std::char_traits<char>> & std::basic_ostream<char, struct std::char_traits<char>>::flush();   // 0x000000014088B120

template <> void std::basic_ostream<char, struct std::char_traits<char>>::_Osfx();   // 0x0000000140889720

namespace std
{
FILE* _Fiopen(const char*, ios_base::openmode, int);   // 0x00000001439FB040
}

template <> class std::basic_streambuf<char, struct std::char_traits<char>> * std::basic_ios<char, struct std::char_traits<char>>::rdbuf() const;   // 0x000000014088BF10
template <> __int64 std::basic_streambuf<char, struct std::char_traits<char>>::sputn(char const *, __int64);   // 0x00000001438310E0
template <> void std::basic_ios<char, struct std::char_traits<char>>::setstate(int, bool);   // 0x000000014088C740

#line 526 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\ostream"
// 0x000000014385D690
template <> class std::basic_ostream<char, struct std::char_traits<char>> & std::basic_ostream<char, struct std::char_traits<char>>::write(const char* _Str, streamsize _Count)  {  
        ios_base::iostate _State = ios_base::goodbit;
        const sentry _Ok(*this);

        if (!_Ok) {
            _State |= ios_base::badbit;
        } else if (0 < _Count) {  
            _TRY_IO_BEGIN
            if (_Myios::rdbuf()->sputn(_Str, _Count) != _Count) {
                _State |= ios_base::badbit;
            }
            _CATCH_IO_END
        }

        _Myios::setstate(_State);
        return *this;
    }

// the class is instantiated so that the member is used
template class std::basic_ostream<char, std::char_traits<char>>;

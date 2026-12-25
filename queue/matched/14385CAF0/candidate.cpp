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
template <> class std::fpos<struct _Mbstatet> std::basic_streambuf<char, struct std::char_traits<char>>::pubseekpos(class std::fpos<struct _Mbstatet>, int);   // 0x000000014385C5B0
template <> void std::basic_ios<char, struct std::char_traits<char>>::setstate(int, bool);   // 0x000000014088C740
template <> class std::basic_ostream<char, struct std::char_traits<char>> & std::basic_ostream<char, struct std::char_traits<char>>::seekp(__int64, int);

#line 556 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\ostream"
// 0x000000014385CAF0
template <> class std::basic_ostream<char, struct std::char_traits<char>> & std::basic_ostream<char, struct std::char_traits<char>>::seekp(pos_type _Pos)  {  
        const sentry _Ok(*this);

        if (!this->fail() && static_cast<off_type>(_Myios::rdbuf()->pubseekpos(_Pos, ios_base::out)) == -1) {
            _Myios::setstate(ios_base::failbit);
        }

        return *this;
    }

// the class is instantiated so that the member is used
template class std::basic_ostream<char, std::char_traits<char>>;

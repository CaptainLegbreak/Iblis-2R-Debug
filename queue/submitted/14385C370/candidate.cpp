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

template <> char * std::basic_streambuf<char, struct std::char_traits<char>>::gptr() const;   // 0x000000014088B300
template <> char * std::basic_streambuf<char, struct std::char_traits<char>>::eback() const;   // 0x000000014088AD90
template <> char * std::basic_streambuf<char, struct std::char_traits<char>>::_Gndec();   // 0x000000014385B570
template <> bool std::_Ungetc<char>(char const &, struct _iobuf *);   // 0x0000000143859F60
template <> void std::basic_filebuf<char, struct std::char_traits<char>>::_Set_back();   // 0x000000014385B910
template <> int std::basic_streambuf<char, struct std::char_traits<char>>::pbackfail(int);

#line 456 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\fstream"
// 0x000000014385C370
template <> int std::basic_filebuf<char, struct std::char_traits<char>>::pbackfail(int_type _Meta)  {
         
        if (_Mysb::gptr() && _Mysb::eback() < _Mysb::gptr()
            && (std::char_traits<char>::eq_int_type(std::char_traits<char>::eof(), _Meta)
                || std::char_traits<char>::eq_int_type(std::char_traits<char>::to_int_type(_Mysb::gptr()[-1]),
                    _Meta))) {  
            _Mysb::_Gndec();
            return std::char_traits<char>::not_eof(_Meta);
        } else if (!_Myfile || std::char_traits<char>::eq_int_type(std::char_traits<char>::eof(), _Meta)) {
            return std::char_traits<char>::eof();  
        } else if (!_Pcvt && _Ungetc(std::char_traits<char>::to_char_type(_Meta), _Myfile)) {
            return _Meta;  
        } else if (_Mysb::gptr() != &_Mychar) {  
            _Mychar = std::char_traits<char>::to_char_type(_Meta);
            _Set_back();  
            return _Meta;
        } else {
            return std::char_traits<char>::eof();  
        }
    }

// the class is instantiated so that the member is used
template class std::basic_filebuf<char, std::char_traits<char>>;

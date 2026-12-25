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

template <> class std::basic_ostream<char, struct std::char_traits<char>> & std::basic_ostream<char, struct std::char_traits<char>>::flush();   // 0x000000014088B120

template <> void std::basic_ostream<char, struct std::char_traits<char>>::_Osfx();   // 0x0000000140889720

namespace std
{
FILE* _Fiopen(const char*, ios_base::openmode, int);   // 0x00000001439FB040
}

template <> char std::basic_ios<char, struct std::char_traits<char>>::fill() const;   // 0x0000000143830C70
template <> class std::basic_streambuf<char, struct std::char_traits<char>> * std::basic_ios<char, struct std::char_traits<char>>::rdbuf() const;   // 0x000000014088BF10
template <> int std::basic_streambuf<char, struct std::char_traits<char>>::sputc(char);   // 0x0000000143831040
template <> __int64 std::basic_streambuf<char, struct std::char_traits<char>>::sputn(char const *, __int64);   // 0x00000001438310E0
template <> void std::basic_ios<char, struct std::char_traits<char>>::setstate(int, bool);   // 0x000000014088C740

#line 478 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xstring"
// 0x00000001439335B0
template <> class std::basic_ostream<char, struct std::char_traits<char>> & std::_Insert_string( basic_ostream<char, std::char_traits<char>>& _Ostr, const char* const _Data, const unsigned __int64 _Size)  {
     
    using _Ostr_t                    = basic_ostream<char, std::char_traits<char>>;
    typename _Ostr_t::iostate _State = _Ostr_t::goodbit;

    unsigned __int64 _Pad;
    if (_Ostr.width() <= 0 || static_cast<unsigned __int64>(_Ostr.width()) <= _Size) {
        _Pad = 0;
    } else {
        _Pad = static_cast<unsigned __int64>(_Ostr.width()) - _Size;
    }

    const typename _Ostr_t::sentry _Ok(_Ostr);

    if (!_Ok) {
        _State |= _Ostr_t::badbit;
    } else {  
        _TRY_IO_BEGIN
        if ((_Ostr.flags() & _Ostr_t::adjustfield) != _Ostr_t::left) {
            for (; 0 < _Pad; --_Pad) {  
                if (std::char_traits<char>::eq_int_type(std::char_traits<char>::eof(), _Ostr.rdbuf()->sputc(_Ostr.fill()))) {
                    _State |= _Ostr_t::badbit;  
                    break;
                }
            }
        }

        if (_State == _Ostr_t::goodbit
            && _Ostr.rdbuf()->sputn(_Data, static_cast<streamsize>(_Size)) != static_cast<streamsize>(_Size)) {
            _State |= _Ostr_t::badbit;
        } else {
            for (; 0 < _Pad; --_Pad) {  
                if (std::char_traits<char>::eq_int_type(std::char_traits<char>::eof(), _Ostr.rdbuf()->sputc(_Ostr.fill()))) {
                    _State |= _Ostr_t::badbit;  
                    break;
                }
            }
        }

        _Ostr.width(0);
        _CATCH_IO_(_Ostr_t, _Ostr)
    }

    _Ostr.setstate(_State);
    return _Ostr;
}

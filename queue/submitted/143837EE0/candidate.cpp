// <xlocnum> of the toolset (Apache-2.0 WITH LLVM-exception, Microsoft): the body as the header has it.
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

template <> char * std::_Maklocstr<char>(char const *, char *, struct _Cvtvec const &);   // 0x0000000143833290
template <> char std::_Maklocchr<char>(char, char *, struct _Cvtvec const &);   // 0x0000000143833270

#line 181 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\xlocnum"
// 0x0000000143837EE0
template <> void std::numpunct<char>::_Init(const _Locinfo& _Lobj, bool _Isdef)  {  
        const lconv* _Ptr      = _Lobj._Getlconv();
        _Locinfo::_Cvtvec _Cvt = _Lobj._Getcvt();  

        _Grouping  = nullptr;
        _Falsename = nullptr;
        _Truename  = nullptr;

        _Tidy_guard<numpunct> _Guard{this};
        _Grouping      = _Maklocstr(_Isdef ? "" : _Ptr->grouping, static_cast<char*>(nullptr), _Lobj._Getcvt());
        _Falsename     = _Maklocstr(_Lobj._Getfalse(), static_cast<char*>(nullptr), _Cvt);
        _Truename      = _Maklocstr(_Lobj._Gettrue(), static_cast<char*>(nullptr), _Cvt);
        _Guard._Target = nullptr;

        if (_Isdef) {  
             
            _Dp         = _Maklocchr('.', static_cast<char*>(nullptr), _Cvt);
            _Kseparator = _Maklocchr(',', static_cast<char*>(nullptr), _Cvt);
        } else {
            _Getvals(char{}, _Ptr, _Cvt);
        }
    }

// the class is instantiated so that the member is used
template class std::numpunct<char>;

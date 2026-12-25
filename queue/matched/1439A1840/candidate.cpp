// <vector> of the toolset (Apache-2.0 WITH LLVM-exception, Microsoft): the body as the header has it.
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

#line 67 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
// 0x00000001439A1840
template <> class std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<unsigned __int64>>> & std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<unsigned __int64>>>::operator++() noexcept {
#if _ITERATOR_DEBUG_LEVEL != 0
        const auto _Mycont = static_cast<const std::_Vector_val<std::_Simple_types<unsigned __int64>>*>(this->_Getcont());
        _STL_VERIFY(_Ptr, "can't increment value-initialized vector iterator");
        _STL_VERIFY(_Ptr < _Mycont->_Mylast, "can't increment vector iterator past end");
#endif  

        ++_Ptr;
        return *this;
    }

// the class is instantiated so that the member is used
template class std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned __int64>>>;

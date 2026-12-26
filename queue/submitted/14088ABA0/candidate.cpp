// ctype<char>::do_tolower of the C++ library, for a range.
#include <cctype>
#include <xlocinfo>

struct Ctype_14088ABA0
{
    char _unk0x00[0x10];
    _Ctypevec _Ctype;                   // 0x10
};

void sub_0000000140883BA0(char* const&, char const* const&);   // 0x0000000140883BA0

// 0x000000014088ABA0
char const* sub_000000014088ABA0(Ctype_14088ABA0* pThis, char* pFirst, char const* pLast)
{
    sub_0000000140883BA0(pFirst, pLast);
    for (; pFirst != pLast; ++pFirst)
    {
        *pFirst = (char)_Tolower((unsigned char)*pFirst, &pThis->_Ctype);
    }
    return pFirst;
}

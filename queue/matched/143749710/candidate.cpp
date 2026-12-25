// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


namespace stdext { 
bool is_noncharacter(int);   // 0x0000000143749620
}
bool sub_0000000143749690(unsigned short);   // 0x0000000143749690

namespace stdext {
// 0x0000000143749710
bool utf32_is_valid(unsigned int nArg1)
{
    return nArg1 < 0x110000 && (nArg1 >= 0x10000 || !sub_0000000143749690(*(unsigned short*)&nArg1)) && !stdext::is_noncharacter(nArg1);
}
}

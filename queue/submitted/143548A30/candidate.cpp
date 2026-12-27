// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143548980;

namespace bcString {
bool _IsEmbedded(long long*);   // 0x0000000143533330
}
void sub_00000001435488D0(void*, unsigned int);   // 0x00000001435488D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143548980(Object_143548980*, unsigned int);   // 0x0000000143548980

namespace bcString { void _SetSize(void* pArg1, unsigned int size); }

// 0x0000000143548A30
void bcString::_SetSize(void* pArg1, unsigned int size)
{
    if (bcString::_IsEmbedded((long long*)pArg1))
    {
        sub_0000000143548980((Object_143548980*)pArg1, size);
        return;
    }
    sub_00000001435488D0(pArg1, size);
}

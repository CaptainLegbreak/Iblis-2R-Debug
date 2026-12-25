// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D62F80;
struct Object_142D62F80_1;

bool sub_0000000142D62F80(Object_142D62F80*, Object_142D62F80*, Object_142D62F80_1*, void*, unsigned char, unsigned char, unsigned char);   // 0x0000000142D62F80
// iblis: differs the caller passes 1 byte

// 0x0000000142D648B0
bool sub_0000000142D648B0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    return sub_0000000142D62F80((Object_142D62F80*)pArg1, (Object_142D62F80*)pArg2, (Object_142D62F80_1*)pArg3, pArg4, nArg5, nLocal1, nLocal2);
}

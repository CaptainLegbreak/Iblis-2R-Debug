// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143826F80;
struct Object_143826F80
{
    char c00;                               // 0x00
    unsigned char n01;                      // 0x01
};

unsigned long long sub_0000000143827290(char*, char const*, unsigned long long);   // 0x0000000143827290

// 0x0000000143826F80
unsigned char sub_0000000143826F80(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143826F80* pLocal1 = nullptr;
    Object_143826F80* pLocal2 = (Object_143826F80*)strrchr((const char*)pArg1, 47);
    if (pLocal2 && pLocal2 > pLocal1)
        pLocal1 = pLocal2;
    pLocal2 = (Object_143826F80*)strrchr((const char*)pArg1, 92);
    if (pLocal2 && pLocal2 > pLocal1)
        pLocal1 = pLocal2;
    pLocal2 = (Object_143826F80*)strrchr((const char*)pArg1, 58);
    if (pLocal2 && pLocal2 > pLocal1)
        pLocal1 = pLocal2;
    void* pLocal3 = pLocal1 ? &pLocal1->n01 : pArg1;
    if (sub_0000000143827290((char*)pArg2, (char const*)pLocal3, (unsigned long long)pArg3) >= (unsigned long long)pArg3)
        return 0;
    return 1;
}

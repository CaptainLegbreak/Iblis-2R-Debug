// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14296F490;
struct Object_14296F490
{
    char c00;                               // 0x00
    unsigned char an01[1];                  // 0x01
};

// 0x000000014296F490
unsigned char sub_000000014296F490(Object_14296F490* pArg1, int nArg2, Object_14296F490** pArg3)
{
    Object_14296F490* pLocal1 = pArg1;
    int nLocal2 = 0;
    Object_14296F490* pLocal3 = pLocal1;
    while (pLocal3->c00)
    {
        if (nArg2 == nLocal2)
            break;
        pLocal3 = (Object_14296F490*)(&pLocal3->an01[strlen((const char*)pLocal3)]);
        ++nLocal2;
    }
    if (!pLocal3->c00)
        return 0;
    if (pArg3)
        *pArg3 = pLocal3;
    return 1;
}

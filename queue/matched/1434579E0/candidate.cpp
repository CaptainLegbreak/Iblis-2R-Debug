// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1434579E0;
struct Object_1434579E0_1;
struct Object_1434579E0_1
{
    char _unk0x00[0x8];
    Object_1434579E0** p08;                 // 0x08
};
struct Object_1434579E0
{
    char c00;                               // 0x00
    unsigned char an01[1];                  // 0x01
};

// 0x00000001434579E0
int sub_00000001434579E0(Object_1434579E0_1* pArg1, void* pArg2)
{
    Object_1434579E0* pLocal1 = *pArg1->p08;
    int nLocal2 = 0;
    while (pLocal1->c00)
    {
        ++nLocal2;
        pLocal1 = (Object_1434579E0*)(&pLocal1->an01[strlen((const char*)pLocal1)]);
    }
    return nLocal2;
}

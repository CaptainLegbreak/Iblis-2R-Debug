// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140B2F0F0;
struct UNIT;
struct Object_140B2F0F0
{
    char _unk0x00[0x46];
    unsigned short n46;                     // 0x46
};

int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int ITEMS_CheckItemFlag(void*, int, int, void*);   // 0x0000000140A40170
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
void* sub_0000000140A485B0(void*);   // 0x0000000140A485B0
void* sub_0000000140B2F010(void*, unsigned char, int);   // 0x0000000140B2F010

// 0x0000000140B2F0F0
void* sub_0000000140B2F0F0(void* pArg1, UNIT* pArg2)
{
    int nLocal1;
    unsigned char nLocal2;
    if (ITEMS_CheckItemFlag(pArg2, 0x4000000, 95, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Chronicle\\Chronicle.cpp"))
    {
        Object_140B2F0F0* pLocal3 = (Object_140B2F0F0*)sub_0000000140A485B0(pArg2);
        if (!pLocal3)
            return nullptr;
        nLocal2 = 2;
        nLocal1 = pLocal3->n46;
    }
    else
    {
        int nLocal4 = sub_0000000140A3F7E0(pArg2);
        if (nLocal4 == 7)
            nLocal2 = 1;
        else if (nLocal4 == 5)
            nLocal2 = 0;
        else
        {
#line 120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Chronicle\\Chronicle.cpp"
            D2_ASSERT(false);
            return nullptr;
        }
        nLocal1 = sub_0000000140A40920(pArg2);
    }
    return sub_0000000140B2F010(pArg1, nLocal2, nLocal1);
}

// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct Object_1419F3B90;
struct UNIT;
struct Object_1419F3B90
{
    void* _unk0x00[6];
};

void sub_0000000140A3FBE0(UNIT*, short, int);   // 0x0000000140A3FBE0
void sub_0000000140A3FD80(UNIT*, short, int);   // 0x0000000140A3FD80
void sub_0000000140A3FF10(UNIT*, unsigned short);   // 0x0000000140A3FF10
void sub_0000000140A400A0(UNIT*, unsigned short);   // 0x0000000140A400A0
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A40850(UNIT*, int);   // 0x0000000140A40850
int sub_0000000140A50D80(void*, void*, int, unsigned int);   // 0x0000000140A50D80
int ITEMS_DecodeItemBitstreamComplete(void*, void*, int, int, void*, unsigned int);   // 0x0000000140A51AA0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001419F3AF0(void*, void*, void*);   // 0x00000001419F3AF0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001419F3B90(Object_1419F3B90*);   // 0x00000001419F3B90
int BITMANIP_Read(void*, void*, void*, int);   // 0x00000001419F3F20
int BITMANIP_ReadSigned(void*, void*, void*, int);   // 0x00000001419F3F70

// 0x0000000140A4B6B0
int sub_0000000140A4B6B0(UNIT* pArg1, void* pArg2, void* pArg3, int nArg4, int* pArg5, unsigned int nArg6, int* pArg7)
{
    Object_1419F3B90 tLocal1;
    Object_1419F3B90* pLocal2 = &tLocal1;
    int nLocal3 = 0;
    sub_00000001419F3AF0(pLocal2, pArg2, pArg3);
    if (nArg4 != 0 && nArg6 <= 96 && BITMANIP_ReadSigned(pLocal2, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1E71) != 0x4D4A)
    {
        *pArg7 = 1;
        return 0;
    }
    *pArg7 = 0;
    int nLocal4 = BITMANIP_Read(pLocal2, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1E79);
    if (nLocal4 & 0x2000000)
    {
        nLocal3 = 1;
        int nLocal5;
        if (0)
        {
            nLocal4 |= 0x2000000;
            nLocal5 = nLocal4;
        }
        else
        {
            nLocal4 &= -33554433;
            nLocal5 = nLocal4;
        }
    }
    ItemSetFlags(pArg1, -1, 0);
    ItemSetFlags(pArg1, nLocal4, 1);
    ItemSetFlags(pArg1, 0x80000, 0);
    sub_0000000140A40850(pArg1, 1);
    for (int nLocal6 = 0; nLocal6 < 3; ++nLocal6)
    {
        sub_0000000140A3FBE0(pArg1, 0, nLocal6);
        sub_0000000140A3FD80(pArg1, 0, nLocal6);
    }
    sub_0000000140A3FF10(pArg1, 0);
    sub_0000000140A400A0(pArg1, 0);
    if (nLocal4 & 0x200000)
    {
        int nLocal7 = sub_0000000140A50D80(pArg1, pLocal2, nArg4, nArg6);
        if (pArg5)
            *pArg5 = 0;
        if (nLocal7 <= 0)
            *pArg7 = 1;
    }
    else
    {
        int nLocal8 = ITEMS_DecodeItemBitstreamComplete(pArg1, pLocal2, nArg4, nLocal3, pArg5, nArg6);
        if (nLocal8 <= 0)
            *pArg7 = 1;
    }
    return sub_0000000140382210((unsigned long long)(sub_00000001419F3B90(pLocal2)));
}

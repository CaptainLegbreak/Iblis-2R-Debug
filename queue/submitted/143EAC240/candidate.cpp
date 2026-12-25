// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    CELFILE_VERSION = 6,
};
typedef void (*Fn_143EAC240)(void*);
typedef void (*Fn_143EAC240_1)(void*, void*);
struct IAllocator_415AEB00;
struct Object_143EAC240;
struct Object_143EAC240_1;
struct Object_143EAE380;
struct Object_143EAC240_1
{
    char _unk0x00[0x20];
    Fn_143EAC240_1 p20;                     // 0x20
};
struct Object_143EAC240
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_143EAE380
{
    int dwVersion;                          // 0x00
    char _unk0x04[0xC];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct IAllocator_415AEB00
{
    Object_143EAC240_1* pVtbl;              // 0x00
};

extern Fn_143EAC240 g_000000014B83A400;   // 0x000000014B83A400
void sub_0000000141434B20(int*);   // 0x0000000141434B20
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void* sub_0000000143EAE380(Object_143EAE380*, int);   // 0x0000000143EAE380

// 0x0000000143EAC240
void sub_0000000143EAC240(Object_143EAE380* file)
{
    if (!file)
        return;
#line 542 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT(file->dwVersion == CELFILE_VERSION);
    unsigned int nLocal1 = file->n14 * file->n10;
    for (unsigned int nLocal2 = 0; nLocal2 < nLocal1; ++nLocal2)
    {
        Object_143EAC240* pLocal3 = (Object_143EAC240*)sub_0000000143EAE380(file, nLocal2);
        if (pLocal3)
        {
            if (g_000000014B83A400)
                g_000000014B83A400(&pLocal3->n18);
            sub_0000000141434B20((int*)(&pLocal3->n18));
        }
    }
    IAllocator_415AEB00* pLocal4 = FOG_GetAllocator();
    pLocal4->pVtbl->p20(pLocal4, file);
}

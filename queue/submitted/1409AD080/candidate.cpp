// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"

struct Object_1409AD080_2;
struct Object_1409AD080_2
{
    char _unk0x00[0x50];
    Object_1409AD080_2* p50;                // 0x50
    char _unk0x58[0x20];
    unsigned char n78;                      // 0x78
};

int sub_00000001409A7A30(void*);   // 0x00000001409A7A30
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409AE380(int);   // 0x00000001409AE380
void* sub_0000000140A2A910(void*);   // 0x0000000140A2A910
// iblis: differs the types here are placeholders, and the code is the same
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409AD080
int sub_00000001409AD080(DRLG_ROOM* pArg1)
{
    DRLG_ROOM* pLocal1 = pArg1;
    if (pLocal1->dwFlags & 0x400000)
        return 0;
    (void)(!sub_00000001409A7A30(sub_0000000140A2A910(pLocal1)) || (_wassert((wchar_t const*)L"!DrlgTestClient(DrlgRoomGetDrlg(ptRoom))", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp", 795), 0));
    if (pLocal1->bZoneCurr <= 1)
        return 0;
    if (!sub_00000001409AE380(pLocal1->ptDrlgLevel->eLevelId))
    {
        Object_1409AD080_2* pLocal2 = (*(Object_1409AD080_2 **)&pLocal1->ptDrlgLevel->ptRoomFirst);
        while (pLocal2)
        {
            if (pLocal2->n78 <= 1)
                return 0;
            pLocal2 = pLocal2->p50;
        }
    }
    return 1;
}

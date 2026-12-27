// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"

struct Object_1437D69E0;
struct Object_1437D69E0_1;
struct Object_1437D69E0
{
    char _unk0x00[0x11020];
    int n11020;                         // 0x11020
};
struct Object_1437D69E0_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

unsigned long long SStrLen(char const*);   // 0x00000001403B7930
void* SStrCatSafe(void*, void*, void*);   // 0x00000001403ED400
void SErrClearFrame(void*);   // 0x00000001437D69C0
long long SStrVPrintf(char*, unsigned long long, char const*, char*);   // 0x00000001437DD010
void* sub_00000001437E1C10();   // 0x00000001437E1C10
void* sub_000000014536A1D0(int);   // 0x000000014536A1D0

// 0x00000001437D69E0
void SErrAddFrameText(void* pArg1, ...)
{
    Object_1437D69E0_1* pLocal1 = (Object_1437D69E0_1*)sub_000000014536A1D0(((Object_1437D69E0*)sub_00000001437E1C10())->n11020);
    if (!pLocal1)
    {
        return;
    }
    int nLocal2 = pLocal1->n00;
    void* pLocal3 = &pLocal1->n04;
    char* pLocal4;
    va_start(pLocal4, pArg1);
    void* pLocal5 = &((char*)pLocal3)[nLocal2];
    if ((void*)((char*)pLocal5 - (char*)pLocal3) >= (void*)0x4FFE)
    {
        SErrClearFrame(0);
        SStrCatSafe(pLocal3, (void*)"==>FRAME CLEARED\n", (void*)20480);
        nLocal2 = (int)SStrLen((char const*)pLocal3);
        nLocal2 += (int)SStrVPrintf(&((char*)pLocal3)[nLocal2], 0x5000 - (long long)nLocal2, (char const*)pArg1, pLocal4);
    }
    else
    {
        nLocal2 += (int)SStrVPrintf((char*)pLocal5, 0x5000 - (long long)((char*)pLocal5 - (char*)pLocal3), (char const*)pArg1, pLocal4);
    }
    pLocal1->n00 = nLocal2;
    pLocal4 = 0;
}

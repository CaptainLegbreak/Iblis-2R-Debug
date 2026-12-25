// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"

struct Object_1437D6E60;
struct Object_1437D6E60_1;
struct Object_1437D6E60_2;
struct Object_1437D6E60_3;
struct Object_1437D6E60_1
{
    int _unk0x00[5121];
};
struct Object_1437D6E60
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x13];
    Object_1437D6E60_1 a14[3];
    char _unk0xF020[0x2000];
    int n11020;                         // 0x11020
};
struct Object_1437D6E60_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1437D6E60_3
{
    int _unk0x00[5121];
};

namespace blz { namespace mutex { 
void lock(void*);   // 0x000000014033EAD0
}}
namespace blz { namespace mutex { 
void unlock(void*);   // 0x000000014033FE80
}}
unsigned long long SStrLen(char const*);   // 0x00000001403B7930
void* SStrCatSafe(void*, void*, void*);   // 0x00000001403ED400
void SErrClearFrameEx(int, void*);   // 0x00000001437D6C40
long long SStrVPrintf(char*, unsigned long long, char const*, char*);   // 0x00000001437DD010
void* sub_00000001437E1C10();   // 0x00000001437E1C10
void* sub_000000014536A1D0(int);   // 0x000000014536A1D0

// 0x00000001437D6E60
void SErrAddFrameTextEx(int nArg1, void* pArg2, ...)
{
    Object_1437D6E60* pLocal1 = (Object_1437D6E60*)sub_00000001437E1C10();
    Object_1437D6E60_2* pLocal2 = 0;
    void* pLocal3 = 0;
    int nLocal4 = 0;
    if (nArg1 < 0)
    {
        blz::mutex::lock(&pLocal1->n00);
        int nLocal5 = -nArg1 - 1;
        pLocal2 = (Object_1437D6E60_2*)(&pLocal1->a14[nLocal5]);
        nLocal4 = pLocal2->n00;
        pLocal3 = &pLocal2->n04;
    }
    else
    {
        void* pLocal6 = sub_000000014536A1D0(pLocal1->n11020);
        if (!pLocal6)
        {
            return;
        }
        pLocal2 = (Object_1437D6E60_2*)(&((Object_1437D6E60_3*)pLocal6)[nArg1]);
        nLocal4 = pLocal2->n00;
        pLocal3 = &pLocal2->n04;
    }
    char* pLocal7;
    va_start(pLocal7, pArg2);
    void* pLocal8 = &((char*)pLocal3)[nLocal4];
    if ((void*)((char*)pLocal8 - (char*)pLocal3) >= (void*)0x4FFE)
    {
        SErrClearFrameEx(nArg1, 0);
        SStrCatSafe(pLocal3, (void*)"==>FRAME CLEARED\n", (void*)20480);
        nLocal4 = (int)SStrLen((char const*)pLocal3);
        nLocal4 += (int)SStrVPrintf(&((char*)pLocal3)[nLocal4], 0x5000 - (long long)nLocal4, (char const*)pArg2, pLocal7);
    }
    else
    {
        nLocal4 += (int)SStrVPrintf((char*)pLocal8, 0x5000 - (long long)((char*)pLocal8 - (char*)pLocal3), (char const*)pArg2, pLocal7);
    }
    pLocal2->n00 = nLocal4;
    pLocal7 = 0;
    if (nArg1 < 0)
    {
        blz::mutex::unlock(&pLocal1->n00);
    }
}

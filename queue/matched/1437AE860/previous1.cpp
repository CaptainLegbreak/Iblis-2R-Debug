// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "malloc.h"

extern "C" __declspec(dllimport) int __stdcall WaitForSingleObject(void*, int);
extern "C" __declspec(dllimport) int __stdcall GetOverlappedResult(void*, void*, void*, int);
extern "C" __declspec(dllimport) void __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
extern "C" __declspec(dllimport) void __stdcall ReadDirectoryChangesW(void*, void*, int, int, int, void*, void*, void*);
struct Object_14378E3C0_2;
struct Object_14378E3C0_3;
struct Object_1437AE550;
struct Object_1437AE860;
struct Object_1437AE860_1;
struct Object_1437AE860_2;
struct Object_1437AE860_3;
struct Object_1437AE860_4;
struct Object_1437AE860_5;
struct Object_1437AE860_6;
struct Object_1437AE860_6;
struct Object_1437AE860
{
    void* p00;                          // 0x00
};
struct Object_1437AE860_1
{
    char _unk0x00[0x618];
    unsigned char n618;                 // 0x618
    char _unk0x619[0x37];
    unsigned char n650;                 // 0x650
    unsigned char n651;                 // 0x651
    char _unk0x652[0x6];
    void* p658;                         // 0x658
    char _unk0x660[0x8];
    unsigned char n668;                 // 0x668
    char _unk0x669[0x1F];
    void* p688;                         // 0x688
    char a690[1];
};
struct Object_1437AE860_2
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    unsigned char n0C;                  // 0x0C
};
struct Object_1437AE860_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1437AE860_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1437AE860_5
{
    int n00;                            // 0x00
};
struct Object_1437AE860_6
{
    long long _unk0x00[4];
};

void* sub_0000000140396220(void*);   // 0x0000000140396220
void sub_000000014378E3C0(Object_14378E3C0_2*, unsigned long long, Object_14378E3C0_3*);   // 0x000000014378E3C0
unsigned char sub_00000001437AE550(Object_1437AE550*, void*);   // 0x00000001437AE550

// 0x00000001437AE860
bool _bcPollFileWatcher(Object_1437AE860* pArg1, Object_1437AE860_5* pArg2, void* pArg3, void* pArg4)
{
    Object_1437AE860_1* pLocal1 = (Object_1437AE860_1*)pArg1->p00;
    if (!pLocal1)
    {
        return false;
    }
    if (pLocal1->n650)
    {
        return false;
    }
    if (!pLocal1->n651)
    {
        void* pLocal2 = sub_0000000140396220(pArg4);
        unsigned int nLocal3 = *(int*)((char*)&pLocal2 + 0);
        if ((void*)(unsigned long long)nLocal3 != pLocal2)
        {
            nLocal3 = 0xFFFFFFFF;
        }
        int nLocal4;
        if ((!nLocal3 || !WaitForSingleObject(pLocal1->p658, nLocal3)) && GetOverlappedResult(pLocal1->p658, &pLocal1->n668, &nLocal4, 0))
        {
            pLocal1->p688 = &pLocal1->a690[0];
        }
        else
        {
            return false;
        }
        pLocal1->n651 = 1;
    }
    while (pLocal1->p688)
    {
        Object_1437AE860_2* pLocal5 = (Object_1437AE860_2*)pLocal1->p688;
        pLocal1->p688 = !pLocal5->n00 ? 0 : &((char*)pLocal5)[pLocal5->n00];
        unsigned long long nLocal6 = (unsigned long long)pLocal5->n08 / 2;
        void* pLocal7 = _alloca(nLocal6 + 1);
        WideCharToMultiByte(0xFDE9, 0, &pLocal5->n0C, *(int*)((char*)&nLocal6 + 0), pLocal7, *(int*)((char*)&nLocal6 + 0), 0, 0);
        ((Object_1437AE860_4*)((char*)pLocal7 + nLocal6))->n00 = 0;
        if (!sub_00000001437AE550((Object_1437AE550*)pLocal1, pLocal7))
        {
            continue;
        }
        sub_000000014378E3C0((Object_14378E3C0_2*)pArg3, 780, (Object_14378E3C0_3*)pLocal7);
        switch (pLocal5->n04)
        {
        case 1:
        case 5:
            pArg2->n00 = 0;
            return true;
        case 3:
            pArg2->n00 = 1;
            return true;
        case 2:
        case 4:
            pArg2->n00 = 2;
            return true;
        }
    }
    pLocal1->n651 = 0;
    Object_1437AE860_6 tLocal8 = {};
    *(Object_1437AE860_6*)(&pLocal1->n668) = tLocal8;
    ReadDirectoryChangesW(pLocal1->p658, pLocal1->a690, 0x1000, pLocal1->n618 != 0, 27, 0, &pLocal1->n668, 0);
    return false;
}

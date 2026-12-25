// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

extern "C" __declspec(dllimport) void __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
struct Object_14378E3C0_2;
struct Object_14378E3C0_3;
struct Object_1437AE550;
struct Object_1437AEBD0;
struct Object_1437AEBD0_1;
struct Object_1437AEBD0_2;
struct Object_1437AEBD0_3;
struct Object_1437AEBD0_4;
struct Object_1437AEBD0
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    unsigned char n0C;                  // 0x0C
};
struct Object_1437AEBD0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1437AEBD0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1437AEBD0_3
{
    long long _unk0x00[98];
};
struct Object_1437AEBD0_4
{
    char _unk0x00[0x620];
    unsigned char n620;                 // 0x620
    char _unk0x621[0x2F];
    unsigned char n650;                 // 0x650
};

void sub_00000001419F8210(void*, int, void*);   // 0x00000001419F8210
void sub_000000014378E3C0(Object_14378E3C0_2*, unsigned long long, Object_14378E3C0_3*);   // 0x000000014378E3C0
unsigned char sub_00000001437AE550(Object_1437AE550*, void*);   // 0x00000001437AE550

// 0x00000001437AEBD0
void sub_00000001437AEBD0(Object_1437AEBD0_4* pArg1, Object_1437AEBD0* pArg2)
{
    unsigned int nLocal1 = 0;
    do
    {
        pArg2 = (Object_1437AEBD0*)(&((char*)pArg2)[nLocal1]);
        nLocal1 = pArg2->n00;
        unsigned long long nLocal2 = (unsigned long long)pArg2->n08 / 2;
        void* pLocal3 = _alloca(nLocal2 + 1);
        WideCharToMultiByte(0xFDE9, 128, &pArg2->n0C, *(int*)((char*)&nLocal2 + 0), pLocal3, *(int*)((char*)&nLocal2 + 0), 0, 0);
        ((Object_1437AEBD0_2*)((char*)pLocal3 + nLocal2))->n00 = 0;
        if (!sub_00000001437AE550((Object_1437AE550*)pArg1, pLocal3))
        {
            continue;
        }
        Object_1437AEBD0_3 tLocal4;
        sub_000000014378E3C0((Object_14378E3C0_2*)(&tLocal4), 780, (Object_14378E3C0_3*)pLocal3);
        switch (pArg2->n04)
        {
        case 1:
        case 5:
        {
            void* pLocal5 = &pArg1->n620;
            sub_00000001419F8210(pLocal5, 0, &tLocal4);
            break;
        }
        case 3:
        {
            void* pLocal6 = &pArg1->n620;
            sub_00000001419F8210(pLocal6, 1, &tLocal4);
            break;
        }
        case 2:
        case 4:
        {
            void* pLocal7 = &pArg1->n620;
            sub_00000001419F8210(pLocal7, 2, &tLocal4);
        }
        }
    } while (nLocal1 && !pArg1->n650);
}

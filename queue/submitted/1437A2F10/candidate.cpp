#include <cstddef>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

extern "C" __declspec(dllimport) int __stdcall GetLogicalProcessorInformationEx(int, void*, void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Object_1437A2F10;
struct Object_1437A2F10_1;
struct Object_1437A2F10_2;
struct Object_1437A2F10_3;
struct Object_1437A2F10_4;
struct Object_1437A2F10
{
    union { unsigned int n00; char _bytes[4]; };                   // 0x00
    unsigned int n04;                   // 0x04
    Object_1437A2F10_3* p08;            // 0x08
    void* p10;                          // 0x10
    Object_1437A2F10_2* p18;            // 0x18
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_1437A2F10_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1437A2F10_2
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
};
struct Object_1437A2F10_4
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
};
struct Object_1437A2F10_3
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    char _unk0x08[0x16];
    unsigned short n1E;                 // 0x1E
    Object_1437A2F10_4 a20[1];
};

int sub_00000001437A1F60(void*);   // 0x00000001437A1F60

struct Relation_1437A2F10
{
    char _unk0x00[0x18];
    Object_1437A2F10_4 a18[1];
};
struct Record_1437A2F10
{
    int n00, n04;
    union { Relation_1437A2F10 t08; };
};

// 0x00000001437A2F10
void sub_00000001437A2F10(Object_1437A2F10_1* pArg1)
{
    Object_1437A2F10 tLocal1;
    tLocal1.n00 = 0;
    if (!GetLogicalProcessorInformationEx(3, 0, &tLocal1) && GetLastError() == 122)
    {
        tLocal1.p10 = _alloca((unsigned long long)tLocal1.n00);
        if (GetLogicalProcessorInformationEx(3, tLocal1.p10, &tLocal1))
        {
            pArg1->n00 = 0;
            while ((unsigned long long)tLocal1.n00 >= 8)
            {
                tLocal1.p18 = (Object_1437A2F10_2*)tLocal1.p10;
                if (tLocal1.p18->n04 > tLocal1.n00)
                {
                    break;
                }
                if ((unsigned long long)tLocal1.p18->n04 >= 48)
                {
                    ++pArg1->n00;
                }
                tLocal1.p10 = &((char*)tLocal1.p10)[tLocal1.p18->n04];
                tLocal1.n00 -= tLocal1.p18->n04;
            }
        }
    }
    tLocal1.n00 = 0;
    if (!GetLogicalProcessorInformationEx(0, 0, &tLocal1) && GetLastError() == 122)
    {
        tLocal1.p20 = _alloca((unsigned long long)tLocal1.n00);
        if (GetLogicalProcessorInformationEx(0, tLocal1.p20, &tLocal1))
        {
            pArg1->n04 = 0;
            pArg1->n08 = 0;
            while ((unsigned long long)tLocal1.n00 >= 8)
            {
                tLocal1.p08 = (Object_1437A2F10_3*)tLocal1.p20;
                if (tLocal1.p08->n04 > tLocal1.n00)
                {
                    break;
                }
                if ((unsigned long long)tLocal1.p08->n04 >= 48)
                {
                    ++pArg1->n04;
                    tLocal1.n04 = 0;
                    for (; tLocal1.n04 < (unsigned int)tLocal1.p08->n1E; ++tLocal1.n04)
                    {
                        if ((unsigned long long)tLocal1.p08->n04 >= (unsigned long long)((long long)(int)offsetof(Record_1437A2F10, t08.a18[tLocal1.n04]) + 16))
                        {
                            tLocal1.n28 = sub_00000001437A1F60(tLocal1.p08->a20[tLocal1.n04].p00);
                            tLocal1.n2C = pArg1->n08;
                            pArg1->n08 = tLocal1.n2C + tLocal1.n28;
                        }
                    }
                }
                tLocal1.p20 = &((char*)tLocal1.p20)[tLocal1.p08->n04];
                tLocal1.n00 -= tLocal1.p08->n04;
            }
        }
    }
    if (!pArg1->n00)
    {
        pArg1->n00 = 1;
    }
    if (!pArg1->n04)
    {
        pArg1->n04 = 1;
    }
    if (!pArg1->n08)
    {
        pArg1->n08 = 1;
    }
}

#include <cstddef>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

extern "C" __declspec(dllimport) int __stdcall GetLogicalProcessorInformationEx(int, void*, void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Object_1437A2F10;
struct bcCpuInfo;
struct Object_1437A2F10_2;
struct Object_1437A2F10_3;
struct Object_1437A2F10_4;
struct Object_1437A2F10
{
    union { unsigned int n00; char _bytes[4]; }; // 0x00
    unsigned int n04;                       // 0x04
    Object_1437A2F10_3* p08;                // 0x08
    void* p10;                              // 0x10
    Object_1437A2F10_2* p18;                // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct bcCpuInfo
{
    int socketCount;                        // 0x00
    int coreCount;                          // 0x04
    int threadCount;                        // 0x08
};
struct Object_1437A2F10_2
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};
struct Object_1437A2F10_4
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
};
struct Object_1437A2F10_3
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
    char _unk0x08[0x16];
    unsigned short n1E;                     // 0x1E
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
void sub_00000001437A2F10(bcCpuInfo* info)
{
    Object_1437A2F10 returnLength;
    returnLength.n00 = 0;
    if (!GetLogicalProcessorInformationEx(3, 0, &returnLength) && GetLastError() == 122)
    {
        returnLength.p10 = _alloca((unsigned long long)returnLength.n00);
        if (GetLogicalProcessorInformationEx(3, returnLength.p10, &returnLength))
        {
            info->socketCount = 0;
            while ((unsigned long long)returnLength.n00 >= 8)
            {
                returnLength.p18 = (Object_1437A2F10_2*)returnLength.p10;
                if (returnLength.p18->n04 > returnLength.n00)
                {
                    break;
                }
                if ((unsigned long long)returnLength.p18->n04 >= 48)
                {
                    ++info->socketCount;
                }
                returnLength.p10 = &((char*)returnLength.p10)[returnLength.p18->n04];
                returnLength.n00 -= returnLength.p18->n04;
            }
        }
    }
    returnLength.n00 = 0;
    if (!GetLogicalProcessorInformationEx(0, 0, &returnLength) && GetLastError() == 122)
    {
        returnLength.p20 = _alloca((unsigned long long)returnLength.n00);
        if (GetLogicalProcessorInformationEx(0, returnLength.p20, &returnLength))
        {
            info->coreCount = 0;
            info->threadCount = 0;
            while ((unsigned long long)returnLength.n00 >= 8)
            {
                returnLength.p08 = (Object_1437A2F10_3*)returnLength.p20;
                if (returnLength.p08->n04 > returnLength.n00)
                {
                    break;
                }
                if ((unsigned long long)returnLength.p08->n04 >= 48)
                {
                    ++info->coreCount;
                    returnLength.n04 = 0;
                    for (; returnLength.n04 < (unsigned int)returnLength.p08->n1E; ++returnLength.n04)
                    {
                        if ((unsigned long long)returnLength.p08->n04 >= (unsigned long long)((long long)(int)offsetof(Record_1437A2F10, t08.a18[returnLength.n04]) + 16))
                        {
                            returnLength.n28 = sub_00000001437A1F60(returnLength.p08->a20[returnLength.n04].p00);
                            returnLength.n2C = info->threadCount;
                            info->threadCount = returnLength.n2C + returnLength.n28;
                        }
                    }
                }
                returnLength.p20 = &((char*)returnLength.p20)[returnLength.p08->n04];
                returnLength.n00 -= returnLength.p08->n04;
            }
        }
    }
    if (!info->socketCount)
    {
        info->socketCount = 1;
    }
    if (!info->coreCount)
    {
        info->coreCount = 1;
    }
    if (!info->threadCount)
    {
        info->threadCount = 1;
    }
}

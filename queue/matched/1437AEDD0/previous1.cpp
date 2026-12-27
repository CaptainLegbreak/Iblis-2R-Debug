// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "malloc.h"

extern "C" __declspec(dllimport) void* __stdcall CreateFileW(void*, int, int, int, int, int, void*);
extern "C" __declspec(dllimport) int __stdcall ReadDirectoryChangesW(void*, void*, int, int, int, void*, void*, void*);
struct Object_1437AE7A0;
struct Object_1437AEDD0;
struct Object_1437AEDD0_1;
struct Object_1437AEDD0_2;
struct Object_1437AEDD0_2;
struct Object_1437AEDD0
{
    char _unk0x00[0x618];
    unsigned char n618;                 // 0x618
    char _unk0x619[0x3F];
    void* p658;                         // 0x658
    char _unk0x660[0x8];
    unsigned char n668;                 // 0x668
    char _unk0x669[0x27];
    unsigned char n690;                 // 0x690
};
struct Object_1437AEDD0_1
{
};
struct Object_1437AEDD0_2
{
    long long _unk0x00[4];
};

void sub_00000001437AE7A0(Object_1437AE7A0*, unsigned char);   // 0x00000001437AE7A0
void* sub_00000001437AF930(void*, void*, void*);   // 0x00000001437AF930
extern "C" unsigned long long strlen(const char*);

// 0x00000001437AEDD0
bool sub_00000001437AEDD0(Object_1437AEDD0* pArg1)
{
    Object_1437AEDD0_1 tLocal1 = {};
    pArg1->p658 = CreateFileW(sub_00000001437AF930(&tLocal1, _alloca(strlen((const char*)pArg1) * 2 + 2), pArg1), 1, 7, 0, 3, 0x42000000, 0);
    if (pArg1->p658 == (void*)-1)
    {
        return false;
    }
    Object_1437AEDD0_2 tLocal2 = {};
    *(Object_1437AEDD0_2*)(&pArg1->n668) = tLocal2;
    if (!ReadDirectoryChangesW(pArg1->p658, &pArg1->n690, 0x1000, pArg1->n618 != 0, 27, 0, &pArg1->n668, 0))
    {
        sub_00000001437AE7A0((Object_1437AE7A0*)pArg1, 0);
        return false;
    }
    return true;
}

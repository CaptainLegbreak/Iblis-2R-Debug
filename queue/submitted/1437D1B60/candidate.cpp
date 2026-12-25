// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    MAXSIZE_T = 0xFFFFFFFEFFFFFFFF,
};
struct Object_1437D1B60;
struct Object_1437D1B60
{
    long long n00;                          // 0x00
    unsigned long long n08;                 // 0x08
    char _unk0x10[0x10];
    void* p20;                              // 0x20
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int bcWin32Result(int);   // 0x00000001432C7A90
int bcInternalResult(int);   // 0x00000001437C57A0
extern "C" __declspec(dllimport) int FlushFileBuffers(void*);
extern "C" __declspec(dllimport) int FlushViewOfFile(void*, void*);
extern "C" __declspec(dllimport) int GetLastError();

// 0x00000001437D1B60
int sub_00000001437D1B60(Object_1437D1B60* pArg1, unsigned char nArg2, long long nArg3, unsigned long long size)
{
    if (pArg1->n00 == 0 || size > pArg1->n08 || nArg3 > pArg1->n08 - size)
    {
        int nLocal1 = bcInternalResult(2);
        return nLocal1;
    }
    if (size == 0)
        size = pArg1->n08 - nArg3;
#line 148 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\memory_map.win32.cpp"
    D2_ASSERT(size <= MAXSIZE_T);
    long long nLocal2 = pArg1->n00 + nArg3;
    if (FlushViewOfFile((void*)nLocal2, (void*)size) && (nArg2 || FlushFileBuffers(pArg1->p20)))
        return g_000000014826FEB8;
    int nLocal3 = bcWin32Result(GetLastError());
    return nLocal3;
}

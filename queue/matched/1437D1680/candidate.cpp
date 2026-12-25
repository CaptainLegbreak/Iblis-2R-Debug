// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    MAXSIZE_T = 0xFFFFFFFEFFFFFFFF,
};
struct Object_1437D1680;
struct Object_1437D1680
{
    long long n00;                          // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int bcWin32Result(int);   // 0x00000001432C7A90
void* bcGetFileSize(void*);   // 0x0000000143791470
void* sub_0000000143795440(long long, void*);   // 0x0000000143795440
long long sub_00000001437C2030();   // 0x00000001437C2030
int bcInternalResult(int);   // 0x00000001437C57A0
extern "C" __declspec(dllimport) void CloseHandle(void*);
extern "C" __declspec(dllimport) void* CreateFileMappingW(void*, int, int, int, int, void*);
extern "C" __declspec(dllimport) void DuplicateHandle(void*, void*, void*, void*, int, int, int);
extern "C" __declspec(dllimport) void* GetCurrentProcess();
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) void* MapViewOfFile(void*, int, int, int, void*);

// 0x00000001437D1680
int sub_00000001437D1680(Object_1437D1680* pArg1, void** pArg2, int nArg3, unsigned long long nArg4, unsigned long long size)
{
    if (pArg1->n00 != 0 || pArg1->n08 != 0 || pArg1->p18 || pArg1->p20 != (void*)-1)
    {
        int nLocal1 = bcInternalResult(2);
        return nLocal1;
    }
    if (*pArg2 == (void*)-1)
    {
        int nLocal2 = bcInternalResult(2);
        return nLocal2;
    }
    unsigned long long nLocal3 = (unsigned long long)bcGetFileSize(pArg2);
    if (nLocal3 == 0 || size > nLocal3 || nArg4 > nLocal3 - size || nArg4 == nLocal3)
    {
        int nLocal4 = bcInternalResult(2);
        return nLocal4;
    }
    if (size == 0)
        size = nLocal3 - nArg4;
    unsigned long long nLocal5 = (unsigned long long)sub_0000000143795440(nArg4, (void*)sub_00000001437C2030());
    pArg1->n08 = size;
    pArg1->n10 = nArg4 - nLocal5;
    size += pArg1->n10;
    int nLocal6 = (int)(size >> 32);
    pArg1->p18 = CreateFileMappingW(*pArg2, 0, nArg3 == 0 ? 2 : 4, nLocal6, (int)size, nullptr);
    if (!pArg1->p18)
    {
        int nLocal7 = bcWin32Result(GetLastError());
        return nLocal7;
    }
    int nLocal8 = nArg3 == 0 ? 4 : 2;
#line 81 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\memory_map.win32.cpp"
    D2_ASSERT(size <= MAXSIZE_T);
    pArg1->n00 = (long long)MapViewOfFile(pArg1->p18, nLocal8, (int)(nLocal5 >> 32), (int)nLocal5, (void*)size);
    if (pArg1->n00 == 0)
    {
        CloseHandle(pArg1->p18);
        pArg1->p18 = nullptr;
        pArg1->n08 = 0;
        pArg1->n10 = 0;
        int nLocal9 = bcWin32Result(GetLastError());
        return nLocal9;
    }
    pArg1->n00 += pArg1->n10;
    void* pLocal10 = GetCurrentProcess();
    void* pLocal11 = *pArg2;
    void* pLocal12 = GetCurrentProcess();
    DuplicateHandle(pLocal12, pLocal11, pLocal10, &pArg1->p20, 0, 0, 2);
    return g_000000014826FEB8;
}

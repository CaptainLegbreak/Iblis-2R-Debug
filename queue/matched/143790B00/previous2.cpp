// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

extern "C" __declspec(dllimport) int __stdcall GetFileAttributesExW(void*, int, void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Object_143790B00;
struct Object_143790B00_1;
struct Object_143790B00_2;
struct Object_143790B00_3;
struct Object_143790B00_4;
struct Object_143790B00
{
};
struct Object_143790B00_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
};
struct Object_143790B00_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_143790B00_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143790B00_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int bcWin32Result(int);   // 0x00000001432C7A90
void* sub_0000000143792940(void*, void*, void*);   // 0x0000000143792940
void* sub_00000001437929E0(void*, int);   // 0x00000001437929E0
void* sub_00000001437AA8D0(void*);   // 0x00000001437AA8D0
extern "C" unsigned long long strlen(const char*);

// 0x0000000143790B00
int sub_0000000143790B00(void* pArg1, Object_143790B00_2* outAttributes)
{
    Object_143790B00_1 attrData = {};
    Object_143790B00 tLocal1 = {};
    if (!GetFileAttributesExW(sub_0000000143792940(&tLocal1, _alloca(strlen((const char*)pArg1) * 2 + 2), pArg1), 0, &attrData))
    {
        int nLocal3 = bcWin32Result(GetLastError());
        return nLocal3;
    }
    outAttributes->n00 = 0;
    if ((attrData.n00 & 2) == 2)
    {
        sub_00000001437929E0(&outAttributes->n00, 2);
    }
    if ((attrData.n00 & 1) == 1)
    {
        sub_00000001437929E0(&outAttributes->n00, 4);
    }
    if ((attrData.n00 & 16) == 16)
    {
        sub_00000001437929E0(&outAttributes->n00, 1);
        outAttributes->p08 = 0;
    }
    else
    {
        Object_143790B00_3 size;
        size.n04 = attrData.n1C;
        size.n00 = attrData.n20;
        outAttributes->p08 = (void*)(*(long long*)((char*)&size + 0));
    }
    Object_143790B00_4 i;
    i.n04 = attrData.n08;
    i.n00 = attrData.n04;
    void* pLocal6 = sub_00000001437AA8D0((void*)(*(long long*)((char*)&i + 0)));
    outAttributes->p10 = pLocal6;
    i.n04 = attrData.n10;
    i.n00 = attrData.n0C;
    void* pLocal7 = sub_00000001437AA8D0((void*)(*(long long*)((char*)&i + 0)));
    outAttributes->p18 = pLocal7;
    i.n04 = attrData.n18;
    i.n00 = attrData.n14;
    void* pLocal8 = sub_00000001437AA8D0((void*)(*(long long*)((char*)&i + 0)));
    outAttributes->p20 = pLocal8;
    return g_000000014826FEB8;
}

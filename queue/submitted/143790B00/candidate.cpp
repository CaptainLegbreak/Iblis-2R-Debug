// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

extern "C" __declspec(dllimport) int __stdcall GetFileAttributesExW(void*, int, void*);
extern "C" __declspec(dllimport) int __stdcall GetLastError();
struct Object_143790B00;
struct _WIN32_FILE_ATTRIBUTE_DATA;
struct bcFileAttributes;
struct _ULARGE_INTEGER;
struct Object_143790B00
{
};
struct _WIN32_FILE_ATTRIBUTE_DATA
{
    int dwFileAttributes;                   // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int nFileSizeHigh;                      // 0x1C
    int nFileSizeLow;                       // 0x20
};
struct bcFileAttributes
{
    int attributes;                         // 0x00
    char _unk0x04[0x4];
    void* size;                             // 0x08
    void* createTime;                       // 0x10
    void* accessTime;                       // 0x18
    void* writeTime;                        // 0x20
};
struct _ULARGE_INTEGER
{
    int LowPart;                            // 0x00
    int HighPart;                           // 0x04
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int bcWin32Result(int);   // 0x00000001432C7A90
void* sub_0000000143792940(void*, void*, void*);   // 0x0000000143792940
void* sub_00000001437929E0(void*, int);   // 0x00000001437929E0
void* sub_00000001437AA8D0(void*);   // 0x00000001437AA8D0
extern "C" unsigned long long strlen(const char*);

// 0x0000000143790B00
int sub_0000000143790B00(void* pArg1, bcFileAttributes* outAttributes)
{
    _WIN32_FILE_ATTRIBUTE_DATA attrData = {};
    Object_143790B00 tLocal1 = {};
    if (!GetFileAttributesExW(sub_0000000143792940(&tLocal1, _alloca(strlen((const char*)pArg1) * 2 + 2), pArg1), 0, &attrData))
    {
        int nLocal3 = bcWin32Result(GetLastError());
        return nLocal3;
    }
    outAttributes->attributes = 0;
    if ((attrData.dwFileAttributes & 2) == 2)
    {
        sub_00000001437929E0(&outAttributes->attributes, 2);
    }
    if ((attrData.dwFileAttributes & 1) == 1)
    {
        sub_00000001437929E0(&outAttributes->attributes, 4);
    }
    if ((attrData.dwFileAttributes & 16) == 16)
    {
        sub_00000001437929E0(&outAttributes->attributes, 1);
        outAttributes->size = 0;
    }
    else
    {
        _ULARGE_INTEGER size;
        size.HighPart = attrData.nFileSizeHigh;
        size.LowPart = attrData.nFileSizeLow;
        outAttributes->size = (void*)(*(long long*)((char*)&size + 0));
    }
    _ULARGE_INTEGER i;
    i.HighPart = attrData.n08;
    i.LowPart = attrData.n04;
    void* pLocal6 = sub_00000001437AA8D0((void*)(*(long long*)((char*)&i + 0)));
    outAttributes->createTime = pLocal6;
    i.HighPart = attrData.n10;
    i.LowPart = attrData.n0C;
    void* pLocal7 = sub_00000001437AA8D0((void*)(*(long long*)((char*)&i + 0)));
    outAttributes->accessTime = pLocal7;
    i.HighPart = attrData.n18;
    i.LowPart = attrData.n14;
    void* pLocal8 = sub_00000001437AA8D0((void*)(*(long long*)((char*)&i + 0)));
    outAttributes->writeTime = pLocal8;
    return g_000000014826FEB8;
}

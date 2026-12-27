// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

extern "C" __declspec(dllimport) int __stdcall FormatMessageW(int, int, int, int, void*, int, void*);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
struct Object_1437C5E50;
struct Object_1437C5E50
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001437C62A0(void*, void*, void*, void*);   // 0x00000001437C62A0

// 0x00000001437C5E50
void* sub_00000001437C5E50(void* dst, void* len, int n)
{
    int flags = 0x1200;
    void* src = _alloca((long long)len << 1);
    unsigned int srcLen = FormatMessageW(flags, 0, n, 0, src, *(int*)&len, 0);
    if (!srcLen)
    {
        return sub_00000001437C62A0(&dst, len, (void*)"Unknown Error: ", &n);
    }
    if (srcLen >= 3 && ((unsigned short*)src)[srcLen - 3] == 46)
    {
        srcLen -= 3;
        ((unsigned short*)src)[srcLen] = 0;
    }
    void* i = (void*)(long long)WideCharToMultiByte(0xFDE9, 0, src, srcLen, dst, *(int*)&len, 0, 0);
    if (len > (void*)0)
    {
        ((char*)dst)[i >= len ? (unsigned long long)len - 1 : (unsigned long long)i] = 0;
    }
    return i;
}

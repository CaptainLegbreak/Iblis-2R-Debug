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
void* sub_00000001437C5E50(void* pArg1, void* pArg2, int nArg3)
{
    int nLocal2 = 0x1200;
    void* pLocal3 = _alloca((long long)pArg2 << 1);
    unsigned int nLocal4 = FormatMessageW(nLocal2, 0, nArg3, 0, pLocal3, *(int*)&pArg2, 0);
    if (!nLocal4)
    {
        return sub_00000001437C62A0(&pArg1, pArg2, (void*)"Unknown Error: ", &nArg3);
    }
    if (nLocal4 >= 3 && ((unsigned short*)pLocal3)[nLocal4 - 3] == 46)
    {
        nLocal4 -= 3;
        ((unsigned short*)pLocal3)[nLocal4] = 0;
    }
    void* pLocal1 = (void*)(long long)WideCharToMultiByte(0xFDE9, 0, pLocal3, nLocal4, pArg1, *(int*)&pArg2, 0, 0);
    if (pArg2 > (void*)0)
    {
        ((char*)pArg1)[pLocal1 >= pArg2 ? (unsigned long long)pArg2 - 1 : (unsigned long long)pLocal1] = 0;
    }
    return pLocal1;
}

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) void __stdcall SetWindowTextW(void*, void*);

void* sub_00000001436FEB60(void*);   // 0x00000001436FEB60

// 0x00000001436F00D0
void sub_00000001436F00D0(void* pArg1, void* pArg2)
{
    int nLocal1 = MultiByteToWideChar(0xFDE9, 0, pArg2, -1, 0, 0);
    void* pLocal2 = _alloca((long long)nLocal1 << 1);
    MultiByteToWideChar(0xFDE9, 0, pArg2, -1, pLocal2, nLocal1);
    SetWindowTextW(sub_00000001436FEB60(pArg1), pLocal2);
}

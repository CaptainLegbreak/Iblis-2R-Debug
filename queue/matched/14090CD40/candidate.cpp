// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"


int sub_000000014090DD60(void*);   // 0x000000014090DD60
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A29DF0(void*);   // 0x0000000140A29DF0
// iblis: differs this caller does not show the class behind the pointer
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014090CD40
int sub_000000014090CD40(ROOM* pArg1)
{
    ROOM* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptRoom", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Dungeon\\Dungeon.cpp", 0x42C), 0));
    if (pLocal1->n40 != sub_0000000140A29DF0(pLocal1->p18))
        return 0;
    for (unsigned int nLocal2 = 0; nLocal2 < pLocal1->n40; ++nLocal2)
    {
        if (!sub_000000014090DD60(pLocal1->p00[(unsigned long long)nLocal2]))
            return 0;
    }
    return 1;
}

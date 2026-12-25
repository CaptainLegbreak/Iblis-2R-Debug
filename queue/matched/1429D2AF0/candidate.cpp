// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void* sub_000000014299C2E0(void*);   // 0x000000014299C2E0
void sub_000000014299C340(void*);   // 0x000000014299C340
void* sub_00000001429D29A0(void*, void*, int, float, void*, void*);   // 0x00000001429D29A0
void sub_00000001429E7070(void*, void*);   // 0x00000001429E7070

// 0x00000001429D2AF0
void* sub_00000001429D2AF0(void* pArg1, void* pArg2, float fArg3, void* pArg4, void* pArg5)
{
    int nLocal1 = (int)((int)strlen((const char*)pArg2) + 4) / 5 << 2;
    void* pLocal2 = sub_000000014299C2E0((void*)(long long)nLocal1);
    sub_00000001429E7070(pArg2, pLocal2);
    void* pLocal3 = sub_00000001429D29A0(pArg1, pLocal2, nLocal1, fArg3, pArg4, pArg5);
    sub_000000014299C340(pLocal2);
    return pLocal3;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

extern char g_00000001481F0EE4[];   // 0x00000001481F0EE4
void sub_0000000145341A10(int, void*);   // 0x0000000145341A10

// 0x00000001434803C0
bool sub_00000001434803C0(int nArg1, void* pArg2)
{
    int nLocal1;
    sub_0000000145341A10(nArg1, &nLocal1);
    void* pLocal2 = pArg2;
    return memcmp((const void*)(&nLocal1), (const void*)g_00000001481F0EE4, 4) > 0 && memcmp((const void*)(&nLocal1), pLocal2, 4) <= 0 ? true : false;
}

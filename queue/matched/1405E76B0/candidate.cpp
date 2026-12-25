// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1405E76B0)(void*, void*, int);

void* sub_000000014051D4C0();   // 0x000000014051D4C0
bool sub_000000014051EED0(void*, int);   // 0x000000014051EED0

// 0x00000001405E76B0
bool sub_00000001405E76B0(void* pArg1, void* pArg2, void* pArg3, int nArg4, Fn_1405E76B0 pArg5)
{
    void* pLocal1 = sub_000000014051D4C0();
    return sub_000000014051EED0(pLocal1, nArg4) && pArg5(pArg2, pArg3, nArg4);
}

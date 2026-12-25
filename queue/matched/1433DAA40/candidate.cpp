// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void* sub_00000001433DDC60(void*);   // 0x00000001433DDC60

// 0x00000001433DAA40
bool sub_00000001433DAA40(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_00000001433DDC60(pArg2);
    void* pLocal2 = sub_00000001433DDC60(pArg1);
    return !memcmp(pLocal2, pLocal1, nArg3 << 1) ? true : false;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437E8390;
struct Object_1437E8390
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

namespace CDbgHelpDll { void Unload(Object_1437E8390* pArg1); }

// 0x00000001437E8390
void CDbgHelpDll::Unload(Object_1437E8390* pArg1)
{
    int nLocal1 = pArg1->n08 - 1;
    pArg1->n08 = nLocal1;
}

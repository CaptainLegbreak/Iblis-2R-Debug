// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442AEA50;
struct Object_1442AEA50
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    char _unk0x20[0x10];
    void** p30;                             // 0x30
};

// 0x00000001442AEA50
void* sub_00000001442AEA50(Object_1442AEA50* pArg1)
{
    if (pArg1 && pArg1->n10 != 0)
        return pArg1->p30 ? *pArg1->p30 : pArg1->p18;
    return nullptr;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409E9240;
struct Object_1409E9240
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
};

// 0x00000001409E9240
void* sub_00000001409E9240(Object_1409E9240* pArg1)
{
    if (!pArg1)
        return nullptr;
    Object_1409E9240* pLocal1 = pArg1;
    return pLocal1->p70;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453489D0;
struct Object_1453489D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

// 0x00000001453489D0
void* sub_00000001453489D0(Object_1453489D0* pArg1)
{
    if (pArg1 && pArg1->p08)
        return pArg1->p08;
    else
        return nullptr;
}

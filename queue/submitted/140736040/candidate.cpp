// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140736040;
struct Object_140736040
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};

// 0x0000000140736040
void* sub_0000000140736040(Object_140736040* pArg1)
{
    void* pLocal1 = pArg1->p28;
    pArg1->p28 = nullptr;
    return pLocal1;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418D2690;
struct Object_1418D2690
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void* sub_00000001418CE0D0(void*, void*, void*);   // 0x00000001418CE0D0

// 0x00000001418D2690
void* sub_00000001418D2690(Object_1418D2690* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001418CE0D0(pArg2, pArg1->p18, pArg3);
    return pArg2;
}

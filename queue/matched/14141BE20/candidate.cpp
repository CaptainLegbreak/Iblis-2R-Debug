// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14141BE20;
struct Object_14141BE20
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

// 0x000000014141BE20
void* sub_000000014141BE20(Object_14141BE20* pArg1, void** pArg2)
{
    pArg1->p10 = *pArg2;
    return pArg1;
}

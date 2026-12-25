// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_14317AFF0)(void*);
struct Object_14317AFF0;
struct Object_14317AFF0_1;
struct Object_14317AFF0_1
{
    char _unk0x00[0x30];
    Fn_14317AFF0 p30;                       // 0x30
};
struct Object_14317AFF0
{
    Object_14317AFF0_1* p00;                // 0x00
    char _unk0x08[0x30];
    void* p38;                              // 0x38
};

// 0x000000014317AFF0
bool sub_000000014317AFF0(Object_14317AFF0* pArg1)
{
    return pArg1->p38 >= pArg1->p00->p30(&pArg1->p00);
}

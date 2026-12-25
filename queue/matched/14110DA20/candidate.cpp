// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14110DA20;
struct Object_14110DA20_1;
struct Object_14110DA20_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_14110DA20
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

// 0x000000014110DA20
bool sub_000000014110DA20(Object_14110DA20_1* pArg1, Object_14110DA20* pArg2)
{
    return pArg2->p08 == pArg1->p08;
}

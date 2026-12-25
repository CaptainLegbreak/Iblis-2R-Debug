// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14313BA60;
struct Object_14313BA60_1;
struct Object_14313BA60_1
{
    char _unk0x00[0x18];
};
struct Object_14313BA60
{
    char _unk0x00[0x10];
    Object_14313BA60_1 t10;                 // 0x10
};

// 0x000000014313BA60
void* sub_000000014313BA60(Object_14313BA60* pArg1, Object_14313BA60_1* pArg2)
{
    pArg1->t10 = *pArg2;
    return pArg1;
}

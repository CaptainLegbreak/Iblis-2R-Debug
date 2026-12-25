// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14112D530;
struct Object_14112D530_1;
struct Object_14112D530
{
    char _unk0x00[0x10];
};
struct Object_14112D530_1
{
    char _unk0x00[0x8];
    Object_14112D530 t08;                   // 0x08
};

// 0x000000014112D530
void* sub_000000014112D530(Object_14112D530_1* pArg1, Object_14112D530* pArg2)
{
    *pArg2 = pArg1->t08;
    return pArg2;
}

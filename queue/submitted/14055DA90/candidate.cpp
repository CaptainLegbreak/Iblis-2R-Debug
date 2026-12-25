// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14055DA90;
struct Object_14055DA90_1;
struct Object_14055DA90_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_14055DA90
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

void* sub_000000014055DB60(void*, void*);   // 0x000000014055DB60

// 0x000000014055DA90
void* sub_000000014055DA90(Object_14055DA90* pArg1, Object_14055DA90_1* pArg2)
{
    pArg1->n0C = pArg2->n0C;
    sub_000000014055DB60(pArg1, pArg2);
    return pArg1;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DDD10;
struct Object_1433DDD10
{
    char _unk0x00[0x8];
    short n08;                              // 0x08
    char _unk0x0A[0x6];
    int n10;                                // 0x10
};

// 0x00000001433DDD10
int sub_00000001433DDD10(Object_1433DDD10* pArg1)
{
    return pArg1->n08 & 2 ? 27 : pArg1->n10;
}

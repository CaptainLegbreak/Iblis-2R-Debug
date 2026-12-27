// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090E3B0;
struct Object_140B73080;
struct Object_140B73080_1;
struct Object_140B73080_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_140B73080
{
    char _unk0x00[0x90];
    Object_140B73080_1* p90;                // 0x90
};

void* sub_000000014090E3B0(Object_14090E3B0*);   // 0x000000014090E3B0

// 0x0000000140B73080
int sub_0000000140B73080(Object_14090E3B0* pArg1)
{
    if (!pArg1)
        return 0;
    Object_140B73080* pLocal1 = (Object_140B73080*)sub_000000014090E3B0(pArg1);
    return pLocal1->p90->n18;
}

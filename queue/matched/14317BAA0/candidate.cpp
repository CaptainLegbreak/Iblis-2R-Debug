// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14317BAA0;
struct Object_14317BAA0_1;
struct Object_14317BAA0_1
{
    char _unk0x00[0x10];
};
struct Object_14317BAA0
{
    char _unk0x00[0x10];
};

void* sub_0000000141BBB220(void*, int);   // 0x0000000141BBB220
void* sub_0000000142129D10(void*, void*);   // 0x0000000142129D10
void* sub_0000000142733380(void*);   // 0x0000000142733380

// 0x000000014317BAA0
void* sub_000000014317BAA0(Object_14317BAA0* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_0000000142129D10(pArg2, &nArg3);
    Object_14317BAA0* pLocal2;
    if (!pLocal1)
    {
        Object_14317BAA0_1 tLocal3;
        pLocal2 = (Object_14317BAA0*)sub_0000000141BBB220(&tLocal3, 0);
    }
    else
    {
        Object_14317BAA0 tLocal4;
        tLocal4 = *(Object_14317BAA0*)sub_0000000142733380(pLocal1);
        pLocal2 = &tLocal4;
    }
    Object_14317BAA0* pLocal5 = pLocal2;
    *pArg1 = *pLocal5;
    return pArg1;
}

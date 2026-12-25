// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14317B940;
struct Object_14317B940_1;
struct Object_14317B940_1
{
    char _unk0x00[0x10];
};
struct Object_14317B940
{
    char _unk0x00[0x10];
};

void* sub_0000000141A8B460(void*, float);   // 0x0000000141A8B460
void* sub_0000000142129D10(void*, void*);   // 0x0000000142129D10
void* sub_0000000142733520(void*);   // 0x0000000142733520

// 0x000000014317B940
void* sub_000000014317B940(Object_14317B940* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_0000000142129D10(pArg2, &nArg3);
    Object_14317B940* pLocal2;
    if (!pLocal1)
    {
        Object_14317B940_1 tLocal3;
        pLocal2 = (Object_14317B940*)sub_0000000141A8B460(&tLocal3, 0.0f);
    }
    else
    {
        Object_14317B940 tLocal4;
        tLocal4 = *(Object_14317B940*)sub_0000000142733520(pLocal1);
        pLocal2 = &tLocal4;
    }
    Object_14317B940* pLocal5 = pLocal2;
    *pArg1 = *pLocal5;
    return pArg1;
}

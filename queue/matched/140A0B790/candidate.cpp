// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A0B790;
struct Object_140A0B790
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

void* sub_000000014090D9B0(void*);   // 0x000000014090D9B0

// 0x0000000140A0B790
int sub_0000000140A0B790(void* pArg1)
{
    Object_140A0B790* pLocal1 = (Object_140A0B790*)sub_000000014090D9B0(pArg1);
    if (!pLocal1)
        return 0;
    return pLocal1->n18;
}

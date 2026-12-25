// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090FEC0;
struct Object_14090FEC0
{
    char _unk0x00[0x8];
};

void* sub_000000014090FE40(void*);   // 0x000000014090FE40

// 0x000000014090FEC0
void* sub_000000014090FEC0(Object_14090FEC0* pArg1, Object_14090FEC0* pArg2, void** pArg3)
{
    while (pArg1 != pArg2)
    {
        --pArg2;
        --pArg3;
        *pArg3 = *(void**)sub_000000014090FE40(pArg2);
    }
    return pArg3;
}

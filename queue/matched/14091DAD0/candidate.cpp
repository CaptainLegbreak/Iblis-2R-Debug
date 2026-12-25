// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14091DAD0;
struct Object_14091DAD0
{
    char _unk0x00[0x4];
};

void* sub_0000000140441E50(void*);   // 0x0000000140441E50

// 0x000000014091DAD0
void* sub_000000014091DAD0(Object_14091DAD0* pArg1, Object_14091DAD0* pArg2, int* pArg3)
{
    while (pArg1 != pArg2)
    {
        --pArg2;
        --pArg3;
        *pArg3 = *(int*)sub_0000000140441E50(pArg2);
    }
    return pArg3;
}

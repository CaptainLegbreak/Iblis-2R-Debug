// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145047600;
struct Object_145047600
{
    char _unk0x00[0x8];
};

void* sub_00000001450454F0(void*, void*, void*);   // 0x00000001450454F0
void* sub_0000000145048730(void*);   // 0x0000000145048730

// 0x0000000145047600
void* sub_0000000145047600(Object_145047600* pArg1, Object_145047600* pArg2, void** pArg3)
{
    return sub_00000001450454F0(pArg1, pArg2, pArg3);
    while (pArg1 != pArg2)
    {
        --pArg2;
        --pArg3;
        *pArg3 = *(void**)sub_0000000145048730(pArg2);
    }
    return pArg3;
}

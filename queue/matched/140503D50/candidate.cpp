// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140503D50;
struct Object_140503D50_1;
struct Object_140503D50_1
{
    char _unk0x00[0x8];
};
struct Object_140503D50
{
    char _unk0x00[0x8];
};

void* sub_0000000140503BA0(void*);   // 0x0000000140503BA0

// 0x0000000140503D50
void* sub_0000000140503D50(Object_140503D50* pArg1, Object_140503D50* pArg2, Object_140503D50_1* pArg3)
{
    while (pArg1 != pArg2)
    {
        --pArg2;
        --pArg3;
        *pArg3 = *(Object_140503D50_1*)sub_0000000140503BA0(pArg2);
    }
    return pArg3;
}

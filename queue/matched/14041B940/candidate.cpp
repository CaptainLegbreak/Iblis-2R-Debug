// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041B940;
struct Object_14041B940
{
    char _unk0x00[0x2];
};

void* sub_000000014041B870(void*);   // 0x000000014041B870

// 0x000000014041B940
void* sub_000000014041B940(Object_14041B940* pArg1, Object_14041B940* pArg2, short* pArg3)
{
    while (pArg1 != pArg2)
    {
        --pArg2;
        --pArg3;
        *pArg3 = *(short*)sub_000000014041B870(pArg2);
    }
    return pArg3;
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14368AE50;
struct Object_14368AE50_1;
struct Object_14368AE50_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_14368AE50
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
};

int sub_000000014369FB60(void*, void*);   // 0x000000014369FB60

// 0x000000014368AE50
unsigned char sub_000000014368AE50(Object_14368AE50* pArg1, Object_14368AE50_1* pArg2)
{
    if (pArg1->n24 == pArg2->n24 && pArg1->n20 == pArg2->n20 && sub_000000014369FB60(pArg1->p10, pArg2->p10))
        return 1;
    return 0;
}

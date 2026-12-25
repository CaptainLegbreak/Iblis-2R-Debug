// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14035C520;
struct Object_14035C520_1;
struct Object_14035C520_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    Object_14035C520_1* p10;                // 0x10
};
struct Object_14035C520
{
    Object_14035C520_1* p00;                // 0x00
    char _unk0x08[0x8];
    Object_14035C520_1* p10;                // 0x10
};

float sub_00000001419C9240(void*);   // 0x00000001419C9240

// 0x000000014035C520
void sub_000000014035C520(Object_14035C520* pArg1)
{
    while (pArg1->p00 && pArg1->p00 != pArg1->p10)
    {
        Object_14035C520_1* pLocal1 = pArg1->p00->p10;
        sub_00000001419C9240(pArg1->p00);
        pArg1->p00 = pLocal1;
    }
    if (pArg1->p00 && pArg1->p00 == pArg1->p10)
        pArg1->p00->p08 = nullptr;
}

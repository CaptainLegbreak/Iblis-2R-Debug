// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C15B0;
struct Object_1442C15B0
{
    char _unk0x00[0x430];
    void* ap430[1];                         // 0x430
    char _unk0x438[0x8];
    void* p440;                             // 0x440
    void* p448;                             // 0x448
    char _unk0x450[0xD0C];
    int n115C;                              // 0x115C
};

void sub_00000001442BA720(void*);   // 0x00000001442BA720

// 0x00000001442C15B0
void sub_00000001442C15B0(Object_1442C15B0* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < 2; ++nLocal1)
    {
        sub_00000001442BA720(pArg1->ap430[nLocal1]);
        pArg1->ap430[nLocal1] = nullptr;
    }
    pArg1->p448 = nullptr;
    if (pArg1->n115C == 0)
        pArg1->p440 = nullptr;
}

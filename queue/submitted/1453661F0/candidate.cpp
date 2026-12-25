// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453661F0;
struct Object_1453661F0
{
    char _unk0x00[0x8];
    short* p08;                             // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    short* p20;                             // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x37];
    int n70;                                // 0x70
};

void* sub_00000001433B3DF0(void*);   // 0x00000001433B3DF0
void* sub_000000014376E050(void*);   // 0x000000014376E050
void* sub_0000000145366430(void*);   // 0x0000000145366430

// 0x00000001453661F0
void sub_00000001453661F0(Object_1453661F0* pArg1, long long nArg2, long long nArg3)
{
    if (pArg1->n70 & 8)
    {
        pArg1->p08 = (short*)sub_000000014376E050(&pArg1->n38);
        pArg1->p10 = &pArg1->p08[nArg2];
        pArg1->p18 = &pArg1->p08[(long long)sub_00000001433B3DF0(&pArg1->n38)];
    }
    else
    {
        pArg1->p08 = nullptr;
        pArg1->p10 = nullptr;
        pArg1->p18 = nullptr;
    }
    if (pArg1->n70 & 0x10)
    {
        pArg1->p20 = (short*)sub_000000014376E050(&pArg1->n38);
        pArg1->p28 = &pArg1->p20[nArg3];
        pArg1->p30 = &pArg1->p20[(long long)sub_0000000145366430(&pArg1->n38)];
        return;
    }
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
}

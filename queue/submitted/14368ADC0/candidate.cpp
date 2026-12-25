// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14368ADC0;
struct Object_14368ADC0_1;
struct Object_14368ADC0_2;
struct Object_14368ADC0_2
{
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
    char _unk0xE0[0x494];
    int n574;                               // 0x574
};
struct Object_14368ADC0_1
{
    char _unk0x00[0x7C];
    int n7C;                                // 0x7C
};
struct Object_14368ADC0
{
    char _unk0x00[0x3A9];
    unsigned char n3A9;                     // 0x3A9
    char _unk0x3AA[0x9];
    unsigned char n3B3;                     // 0x3B3
    char _unk0x3B4[0x34];
    Object_14368ADC0_1* p3E8;               // 0x3E8
};

bool sub_0000000143672B80(void*);   // 0x0000000143672B80

// 0x000000014368ADC0
int sub_000000014368ADC0(Object_14368ADC0_2* pArg1, Object_14368ADC0* pArg2)
{
    int nLocal1 = 0;
    if (pArg2->p3E8->n7C & 3 && (!pArg2->n3B3 || !pArg2->n3A9) && sub_0000000143672B80(pArg1->pD8) && pArg1->n574 >= 3)
        nLocal1 |= 2;
    return nLocal1;
}

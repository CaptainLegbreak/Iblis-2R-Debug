// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354B4B0;
struct Object_14354B4B0_1;
struct Object_14354B4B0_2;
struct Object_14354B4B0_3;
struct sub_0000000142A3C040;
struct Object_14354B4B0_3
{
    char _unk0x00[0x8];
};
struct Object_14354B4B0_2
{
    char _unk0x00[0x8];
};
struct Object_14354B4B0_1
{
    char _unk0x00[0x10];
};
struct Object_14354B4B0
{
    void* p00;                              // 0x00
    Object_14354B4B0_1 t08;                 // 0x08
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    void* p30;                              // 0x30
    Object_14354B4B0_2 t38;                 // 0x38
    Object_14354B4B0_3 t40;                 // 0x40
    void* p48;                              // 0x48
    unsigned char n50;                      // 0x50
    unsigned char n51;                      // 0x51
    char _unk0x52[0x2];
    int n54;                                // 0x54
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    void* p78;                              // 0x78
    unsigned char n80;                      // 0x80
};
struct sub_0000000142A3C040
{
    sub_0000000142A3C040();   // 0x0000000142A3C040
};

// 0x000000014354B4B0
void* sub_000000014354B4B0(Object_14354B4B0* pArg1, void* pArg2, Object_14354B4B0_1* pArg3, unsigned char nArg4, void* pArg5, int nArg6, void* pArg7, Object_14354B4B0_2* pArg8, Object_14354B4B0_3* pArg9, void* pArg10, unsigned char nArg11, unsigned char nArg12, int nArg13, void* pArg14, void* pArg15, void* pArg16)
{
    pArg1->p00 = pArg2;
    pArg1->t08 = *pArg3;
    pArg1->n18 = nArg4;
    pArg1->p20 = pArg5;
    pArg1->n28 = nArg6;
    pArg1->p30 = pArg7;
    pArg1->t38 = *pArg8;
    pArg1->t40 = *pArg9;
    pArg1->p48 = pArg10;
    pArg1->n50 = nArg11;
    pArg1->n51 = nArg12;
    pArg1->n54 = nArg13;
    pArg1->p58 = pArg14;
    pArg1->p60 = pArg15;
    pArg1->p68 = pArg16;
    pArg1->n70 = 1;
    pArg1->p78 = nullptr;
    ((sub_0000000142A3C040*)(&pArg1->n80))->sub_0000000142A3C040::sub_0000000142A3C040();
    return pArg1;
}

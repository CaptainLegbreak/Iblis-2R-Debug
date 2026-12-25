// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443B2C60;
struct Object_1443B2C60_1;
struct Object_1443B2C60_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x8];
    int n24;                                // 0x24
    char _unk0x28[0x10];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
};
struct Object_1443B2C60
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x8];
    int n24;                                // 0x24
    char _unk0x28[0x10];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    char _unk0x50[0x14];
    int n64;                                // 0x64
};

void sub_00000001443B3330(void*, int, void*, int, int, int, int, int, int, int);   // 0x00000001443B3330

// 0x00000001443B2C60
void sub_00000001443B2C60(Object_1443B2C60_1* pArg1, Object_1443B2C60* pArg2)
{
    int nLocal1 = pArg2->n64;
    int nLocal2 = pArg2->n64;
    int nLocal3 = pArg2->n64 + pArg2->n04 - pArg1->n04;
    int nLocal4 = pArg2->n64 + pArg2->n00 - pArg1->n00;
    sub_00000001443B3330(pArg1->p38, pArg1->n10, pArg2->p38, pArg2->n10, pArg1->n04, pArg1->n00, nLocal1, nLocal2, nLocal3, nLocal4);
    nLocal1 = pArg2->n64 >> 1;
    nLocal2 = pArg2->n64 >> 1;
    nLocal3 = (pArg2->n64 >> 1) + pArg2->n18 - pArg1->n18;
    nLocal4 = (pArg2->n64 >> 1) + pArg2->n14 - pArg1->n14;
    sub_00000001443B3330(pArg1->p40, pArg1->n24, pArg2->p40, pArg2->n24, pArg1->n18, pArg1->n14, nLocal1, nLocal2, nLocal3, nLocal4);
    sub_00000001443B3330(pArg1->p48, pArg1->n24, pArg2->p48, pArg2->n24, pArg1->n18, pArg1->n14, nLocal1, nLocal2, nLocal3, nLocal4);
}

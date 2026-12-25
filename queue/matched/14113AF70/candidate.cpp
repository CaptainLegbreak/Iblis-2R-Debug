// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14113AF70;
struct Object_14113AF70_1;
struct Object_14113AF70_2;
struct Object_14113AF70_3;
struct Object_14113AF70_3
{
    char _unk0x00[0x1810];
    unsigned char n1810;                    // 0x1810
};
struct Object_14113AF70_2
{
    Object_14113AF70_1* p00;                // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    float f14;                              // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_14113AF70_1
{
    char _unk0x00[0xD8];
    void* pD8;                              // 0xD8
};
struct Object_14113AF70
{
    int n00;                                // 0x00
    int _unk0x04;
    void* p08;                              // 0x08
    Object_14113AF70_1* p10;                // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    unsigned char n21;                      // 0x21
    short _unk0x22;
    float f24;                              // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    void* _unk0x30[10];
};

void sub_00000001413F5FF0(void*, void*);   // 0x00000001413F5FF0

// 0x000000014113AF70
void sub_000000014113AF70(Object_14113AF70_3* pArg1, Object_14113AF70_2* pArg2)
{
    Object_14113AF70 tLocal1;
    tLocal1.n00 = 8;
    tLocal1.p10 = pArg2->p00;
    tLocal1.p08 = pArg2->p00 ? pArg2->p00->pD8 : nullptr;
    tLocal1.p18 = pArg2->p08;
    tLocal1.n20 = pArg2->n10;
    tLocal1.n21 = pArg2->n11;
    tLocal1.f24 = pArg2->f14;
    tLocal1.n28 = pArg2->n18;
    tLocal1.n2C = pArg2->n1C;
    void* pLocal2 = &pArg1->n1810;
    sub_00000001413F5FF0(pLocal2, &tLocal1);
}

// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1442B3250)(void*);
struct Object_1442B3250;
struct Object_1442B3250_1;
struct Object_1442B3250_2;
struct Object_1442B3250_3;
struct Object_1442B3250_4;
struct Object_1442B3250_5;
struct Object_1442B3250_6;
struct Object_1442B3250_7;
struct Object_1442B3250_8;
struct Object_1442CE4B0_1;
struct Object_1442CE4B0_2;
struct Object_1442B3250_8
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7F];
    void* p88;                              // 0x88
};
struct Object_1442B3250_7
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_1442B3250_6
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    char _unk0x30[0xA0];
};
struct Object_1442B3250_5
{
    char _unk0x00[0x330];
    int n330;                               // 0x330
    char _unk0x334[0x4244];
    Object_1442B3250_7* p4578;              // 0x4578
};
struct Object_1442B3250_4
{
    Object_1442CE4B0_1* p00;                // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    int n30;                                // 0x30
};
struct Object_1442B3250_3
{
    char _unk0x00[0x1C0];
    Object_1442B3250_2* p1C0;               // 0x1C0
    int n1C8;                               // 0x1C8
    char _unk0x1CC[0x8];
    int n1D4;                               // 0x1D4
    int n1D8;                               // 0x1D8
    char _unk0x1DC[0x4];
    Object_1442B3250_8 at1E0[1];            // 0x1E0
    char _unk0x270[0x2D0];
    int n540;                               // 0x540
    char _unk0x544[0x4];
    int n548;                               // 0x548
};
struct Object_1442B3250_2
{
    char _unk0x00[0x18];
    Object_1442B3250_4* p18;                // 0x18
    char _unk0x20[0x10];
};
struct Object_1442B3250_1
{
    char _unk0x00[0x10];
    Fn_1442B3250 p10;                       // 0x10
};
struct Object_1442B3250
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_1442CE4B0_2
{
    void* _unk0x00[18];
};
struct Object_1442CE4B0_1
{
    char _unk0x00[0x270];
    unsigned char n270;                     // 0x270
};

void sub_00000001442B18A0(void*, void*, void*);   // 0x00000001442B18A0
void sub_00000001442B2E00(void*, void*);   // 0x00000001442B2E00
void* sub_00000001442C05F0();   // 0x00000001442C05F0
int sub_00000001442CE4B0(Object_1442CE4B0_1*, Object_1442CE4B0_2*, void*);   // 0x00000001442CE4B0

// 0x00000001442B3250
void sub_00000001442B3250(Object_1442B3250_3* pArg1)
{
    Object_1442B3250 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n04 = 0;
    tLocal1.n08 = 0;
    Object_1442B3250_1* pLocal2 = (Object_1442B3250_1*)sub_00000001442C05F0();
    Object_1442B3250_2* pLocal3 = &pArg1->p1C0[pArg1->n1D4];
    Object_1442B3250_4* pLocal4 = pLocal3->p18;
    pArg1->n1D4 = (pArg1->n1D4 + 1) % pArg1->n1C8;
    pLocal2->p10(pLocal3);
    pLocal4->n30 = 0;
    ++pArg1->n1D8;
    sub_00000001442B2E00(pArg1, pLocal4->p00);
    Object_1442CE4B0_2 tLocal5;
    if (!sub_00000001442CE4B0(pLocal4->p00, &tLocal5, &tLocal1))
    {
        Object_1442B3250_5* pLocal6 = (Object_1442B3250_5*)(&pLocal4->p00->n270);
        Object_1442B3250_6* pLocal7 = (Object_1442B3250_6*)(&pLocal6->p4578->n40);
        pArg1->at1E0[pArg1->n540].n00 = pLocal6->n330;
        sub_00000001442B18A0(&pArg1->at1E0[pArg1->n540].n08, &tLocal5, pLocal4->p20);
        pArg1->at1E0[pArg1->n540].p88 = pLocal7[pLocal6->n330].p28;
        pArg1->n540 = (pArg1->n540 + 1) % 6;
        ++pArg1->n548;
    }
}

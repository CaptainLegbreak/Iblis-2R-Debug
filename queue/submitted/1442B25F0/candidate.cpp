// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442B25F0;
struct Object_1442B25F0_1;
struct Object_1442B25F0_2;
struct Object_1442B25F0_3;
struct Object_1442B25F0_4;
struct Object_1442C1B80_1;
struct Object_1442B25F0_4
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    char _unk0x40[0xC30];
    unsigned char nC70;                     // 0xC70
};
struct Object_1442B25F0_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x32F];
    int n330;                               // 0x330
    char _unk0x334[0x4210];
    int n4544;                              // 0x4544
    int n4548;                              // 0x4548
    char _unk0x454C[0x2C];
    Object_1442B25F0_4* p4578;              // 0x4578
};
struct Object_1442B25F0_2
{
    char _unk0x00[0x270];
    unsigned char n270;                     // 0x270
};
struct Object_1442B25F0_1
{
    char _unk0x00[0x18];
    Object_1442B25F0_2** p18;               // 0x18
    char _unk0x20[0x10];
};
struct Object_1442B25F0
{
    char _unk0x00[0x1B0];
    int n1B0;                               // 0x1B0
    int n1B4;                               // 0x1B4
    char _unk0x1B8[0x8];
    Object_1442B25F0_1* p1C0;               // 0x1C0
    int n1C8;                               // 0x1C8
    char _unk0x1CC[0x38C];
    void* p558;                             // 0x558
    void* p560;                             // 0x560
    void* p568;                             // 0x568
};

extern char g_0000000149CA97D8[];   // 0x0000000149CA97D8
void sub_00000001442AECE0(void*, int, void*, ...);   // 0x00000001442AECE0
int sub_00000001442C1880(void*);   // 0x00000001442C1880
int sub_00000001442C19C0(void*, void*, void*);   // 0x00000001442C19C0
int sub_00000001442C1B80(void*, Object_1442C1B80_1*);   // 0x00000001442C1B80

// 0x00000001442B25F0
void sub_00000001442B25F0(Object_1442B25F0* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < pArg1->n1C8; ++nLocal1)
    {
        Object_1442B25F0_1* pLocal2 = &pArg1->p1C0[nLocal1];
        Object_1442B25F0_2** pLocal3 = pLocal2->p18;
        Object_1442B25F0_3* pLocal4 = (Object_1442B25F0_3*)(&(*pLocal3)->n270);
        Object_1442B25F0_4* pLocal5 = pLocal4->p4578;
        pLocal4->n330 = -1;
        pLocal4->n4544 = pArg1->n1B0;
        pLocal4->n4548 = pArg1->n1B4;
        if (pArg1->p560 && pArg1->p568)
        {
            pLocal5->p30 = pArg1->p560;
            pLocal5->p38 = pArg1->p568;
            pLocal5->p28 = pArg1->p558;
        }
        else
        {
            pLocal5->p30 = (void*)sub_00000001442C19C0;
            pLocal5->p38 = (void*)sub_00000001442C1B80;
            if (sub_00000001442C1880(&pLocal5->nC70))
                sub_00000001442AECE0(&pLocal4->n00, 2, g_0000000149CA97D8);
            pLocal5->p28 = &pLocal5->nC70;
        }
    }
}

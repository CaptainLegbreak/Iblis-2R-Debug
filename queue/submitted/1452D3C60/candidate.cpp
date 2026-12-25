// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452D3C60;
struct Object_1452D3C60_1;
struct Object_1452D3C60_2;
struct Object_1452D3C60_3;
struct Object_1452DC450;
struct Object_1452DE430;
struct Object_1452DF890;
struct Object_1452D3C60_3
{
    virtual void Slot0();
    virtual void Slot1(void*);
};
struct Object_1452D3C60_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3F];
    int n78;                                // 0x78
};
struct Object_1452D3C60_1
{
    void* _unk0x00[3];
};
struct Object_1452D3C60
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x57];
    Object_1452D3C60_3 t98;                 // 0x98
    char _unk0xA0[0x48];
    int nE8;                                // 0xE8
    char _unk0xEC[0x4];
    int nF0;                                // 0xF0
    char _unk0xF4[0x6C];
    unsigned char n160;                     // 0x160
};
struct Object_1452DC450
{
    void* operator++();   // 0x00000001452DC450
    void* _unk0x00[3];
};

bool sub_00000001452DBC40(void*, void*);   // 0x00000001452DBC40
void* sub_00000001452DC310(void*);   // 0x00000001452DC310
void sub_00000001452DE430(Object_1452DE430*, void*, void*, int, int);   // 0x00000001452DE430
void sub_00000001452DF890(Object_1452DF890*);   // 0x00000001452DF890
void sub_00000001452DF970(void*, int, int);   // 0x00000001452DF970
void* sub_00000001452E15B0(void*, void*);   // 0x00000001452E15B0
void* sub_00000001452E2120(void*, void*);   // 0x00000001452E2120

// 0x00000001452D3C60
void sub_00000001452D3C60(Object_1452D3C60* pArg1)
{
    sub_00000001452DF890((Object_1452DF890*)(&pArg1->n40));
    void* pLocal1 = &pArg1->n40;
    int nLocal2 = pArg1->nE8;
    int nLocal3 = pArg1->nF0 + 1;
    pArg1->nF0 = nLocal3;
    sub_00000001452DF970(pLocal1, nLocal3, nLocal2);
    void* pLocal4 = &pArg1->n160;
    Object_1452DC450 tLocal5;
    sub_00000001452E15B0(pLocal4, &tLocal5);
    Object_1452D3C60_1 tLocal6;
    sub_00000001452E2120(pLocal4, &tLocal6);
    for (; sub_00000001452DBC40(&tLocal5, &tLocal6); (&tLocal5)->operator++())
    {
        Object_1452D3C60_2* pLocal7 = (Object_1452D3C60_2*)sub_00000001452DC310(&tLocal5);
        Object_1452DE430* pLocal8 = (Object_1452DE430*)(&pArg1->n40);
        sub_00000001452DE430(pLocal8, &pLocal7->n00, &pLocal7->n38, pLocal7->n28, pLocal7->n2C + pLocal7->n78);
    }
    (&pArg1->t98)->Slot1(&pArg1->n40);
}

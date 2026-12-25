// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E94130;
struct Object_143E94130_1;
struct Object_143E94130_2;
struct Object_143E94130_2
{
    void* _unk0x00[2];
};
struct Object_143E94130_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    char _unk0x20[0x10];
    Object_143E94130_1* p30;                // 0x30
    Object_143E94130_1* p38;                // 0x38
};
struct Object_143E94130
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_143E94130_1 at10[1];             // 0x10
    char _unk0x50[0x4FFC0];
    void* p50010;                           // 0x50010
    void* p50018;                           // 0x50018
    void* p50020;                           // 0x50020
    void* p50028;                           // 0x50028
    Object_143E94130_1* p50030;             // 0x50030
    Object_143E94130_1* p50038;             // 0x50038
    void* p50040;                           // 0x50040
    unsigned char n50048;                   // 0x50048
    char _unk0x50049[0x7];
    int n50050;                             // 0x50050
    int n50054;                             // 0x50054
    unsigned char n50058;                   // 0x50058
};

bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
unsigned char sub_000000014378F650(void*);   // 0x000000014378F650
void* sub_0000000143E9E870(void*, void*);   // 0x0000000143E9E870
void sub_0000000143E9F5D0(void*);   // 0x0000000143E9F5D0
void* sub_0000000143E9F810(void*, void*);   // 0x0000000143E9F810

// 0x0000000143E94130
bool sub_0000000143E94130(Object_143E94130* pArg1, int nArg2, void* pArg3)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = 0;
    pArg1->p50040 = pArg3;
    for (int nLocal1 = 0; nLocal1 < 0x1400; ++nLocal1)
    {
        Object_143E94130_1* pLocal2 = &pArg1->at10[nLocal1];
        if (nLocal1 < 0x13FF)
            pLocal2->p30 = &pArg1->at10[nLocal1 + 1];
        if (nLocal1 > 0)
            pLocal2->p38 = &pArg1->at10[nLocal1 - 1];
        Object_143E94130_2 tLocal3;
        sub_0000000143E9E870(&tLocal3, nullptr);
        sub_0000000143E9F810(&pLocal2->n00, &tLocal3);
        sub_0000000143E9F5D0(&tLocal3);
        pLocal2->n10 = 0;
        pLocal2->p18 = nullptr;
    }
    pArg1->n08 = 0;
    pArg1->p50010 = nullptr;
    pArg1->p50018 = nullptr;
    pArg1->p50020 = nullptr;
    pArg1->p50028 = nullptr;
    pArg1->p50030 = &pArg1->at10[0];
    pArg1->p50038 = &pArg1->at10[0x13FF];
    pArg1->n50050 = 0;
    pArg1->n50054 = 0;
    sub_000000014378F650(&pArg1->n50048);
    return sub_000000014033ABD0(&pArg1->n50058, 1);
}

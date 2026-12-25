// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1452325A0;
struct Object_1452325A0_1;
struct Object_1452325A0_2;
struct Object_1452325A0_3;
struct Object_1452325A0_4;
struct Object_1452325A0_5;
struct Object_1452325A0_6;
struct Object_1452325A0_6
{
    char _unk0x00[0x10];
};
struct Object_1452325A0_5
{
    char _unk0x00[0x10];
};
struct Object_1452325A0_4
{
    char _unk0x00;
};
struct Object_1452325A0_3
{
    char _unk0x00[0x10];
};
struct Object_1452325A0_2
{
    char _unk0x00[0x10];
};
struct Object_1452325A0_1
{
    char _unk0x00;
};
struct Object_1452325A0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
    char _unk0x30[0x8];
    void* p38;                              // 0x38
    char _unk0x40[0x8];
    void* p48;                              // 0x48
    char _unk0x50[0x180];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x3F];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x5F];
    unsigned char n270;                     // 0x270
    char _unk0x271[0x1AF];
    unsigned short n420;                    // 0x420
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014511D670(void*);   // 0x000000014511D670
void* sub_000000014523BA50(void*, void*);   // 0x000000014523BA50
void* sub_000000014523BAC0(void*, void*);   // 0x000000014523BAC0
void* sub_0000000145245790(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000145245790
void* sub_0000000145245990(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000145245990
void sub_000000014524EF60(void*);   // 0x000000014524EF60
void sub_000000014524EFA0(void*);   // 0x000000014524EFA0
void sub_000000014524F220(void*);   // 0x000000014524F220
void* sub_000000014525C250(void*, void*, void*);   // 0x000000014525C250

// 0x00000001452325A0
void sub_00000001452325A0(Object_1452325A0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n420)
    {
        Object_1452325A0_1 tLocal1 = {};
        void* pLocal2 = pArg1->p48;
        Buffer tLocal3;
        unsigned char nLocal4;
        sub_00000001403353E0(&tLocal3, (void const*)"tcp-local-proxy", (unsigned long long)sub_0000000140335370(&nLocal4));
        Object_1452325A0_2 tLocal5;
        void* pLocal6 = sub_000000014525C250(pLocal2, &tLocal5, &tLocal3);
        void* pLocal7 = sub_000000014511D670(&pArg1->n1D0);
        void* pLocal8 = pArg1->p38;
        void* pLocal9 = pArg1->p28;
        Object_1452325A0_3 tLocal10;
        sub_000000014523BAC0(&pArg1->n270, sub_0000000145245990(&tLocal10, &pArg1->n210, pLocal9, pLocal8, &pArg1->n420, pLocal7, pArg2, pLocal6, pArg3, &tLocal1));
        sub_000000014524EFA0(&tLocal10);
        sub_000000014524F220(&tLocal5);
        FreeBuffer(tLocal3);
        return;
    }
    Object_1452325A0_4 tLocal11 = {};
    void* pLocal12 = pArg1->p48;
    Buffer tLocal13;
    unsigned char nLocal14;
    sub_00000001403353E0(&tLocal13, (void const*)"tcp-proxy", (unsigned long long)sub_0000000140335370(&nLocal14));
    Object_1452325A0_5 tLocal15;
    void* pLocal16 = sub_000000014525C250(pLocal12, &tLocal15, &tLocal13);
    void* pLocal17 = sub_000000014511D670(&pArg1->n1D0);
    void* pLocal18 = pArg1->p28;
    Object_1452325A0_6 tLocal19;
    sub_000000014523BA50(&pArg1->n270, sub_0000000145245790(&tLocal19, &pArg1->n210, pLocal18, pLocal17, pArg2, pLocal16, pArg3, &tLocal11));
    sub_000000014524EF60(&tLocal19);
    sub_000000014524F220(&tLocal15);
    FreeBuffer(tLocal13);
}

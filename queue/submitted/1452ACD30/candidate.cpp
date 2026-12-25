// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1452ACD30)(void*, void*, void*, void*);
typedef void* (*Fn_1452ACD30_1)(void*, void*, void*, void*, void*);
struct Buffer;
struct Object_143CBFE50;
struct Object_14517BF50;
struct Object_1452ACD30;
struct Object_1452ACD30_1;
struct Object_1452ACD30_10;
struct Object_1452ACD30_11;
struct Object_1452ACD30_12;
struct Object_1452ACD30_13;
struct Object_1452ACD30_14;
struct Object_1452ACD30_15;
struct Object_1452ACD30_2;
struct Object_1452ACD30_3;
struct Object_1452ACD30_4;
struct Object_1452ACD30_5;
struct Object_1452ACD30_6;
struct Object_1452ACD30_7;
struct Object_1452ACD30_8;
struct Object_1452ACD30_9;
struct Object_1452ACD30_15
{
    void* _unk0x00[2];
};
struct Object_1452ACD30_14
{
    void* _unk0x00[7];
};
struct Object_1452ACD30_13
{
    void* _unk0x00[2];
};
struct Object_1452ACD30_12
{
    char _unk0x00[0x8];
    Fn_1452ACD30_1 p08;                     // 0x08
};
struct Object_1452ACD30_11
{
    char _unk0x00[0x38];
};
struct Object_1452ACD30_10
{
    void* _unk0x00[2];
};
struct Object_1452ACD30_9
{
    void* _unk0x00[2];
};
struct Object_1452ACD30_8
{
    void* _unk0x00[7];
};
struct Object_1452ACD30_7
{
    void* _unk0x00[2];
};
struct Object_1452ACD30_6
{
    void* _unk0x00[5];
};
struct Object_1452ACD30_5
{
    char _unk0x00[0x10];
    Fn_1452ACD30_1 p10;                     // 0x10
};
struct Object_1452ACD30_4
{
    void* _unk0x00[2];
};
struct Object_1452ACD30_3
{
    char _unk0x00[0x38];
};
struct Object_1452ACD30_2
{
    virtual bool Slot0();
};
struct Object_1452ACD30_1
{
    char _unk0x00[0x10];
    Fn_1452ACD30 p10;                       // 0x10
};
struct Object_1452ACD30
{
    char _unk0x00[0x10];
    Object_1452ACD30_12** p10;              // 0x10
    char _unk0x18[0x10];
    Object_1452ACD30_5** p28;               // 0x28
    char _unk0x30[0x38];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xF];
    unsigned char n78;                      // 0x78
    char _unk0x79[0xF];
    unsigned char n88;                      // 0x88
    char _unk0x89[0xF];
    void* p98;                              // 0x98
    Object_1452ACD30_1* pA0;                // 0xA0
    char _unk0xA8[0x38];
    unsigned char nE0;                      // 0xE0
    unsigned char nE1;                      // 0xE1
    char _unk0xE2[0x6];
    long long nE8;                          // 0xE8
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000143C60060(int, int);   // 0x0000000143C60060
void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014515E8D0(void*, void*, unsigned short);   // 0x000000014515E8D0
void* sub_0000000145161B30(void*, void*, void*);   // 0x0000000145161B30
void* sub_0000000145167E40(void*);   // 0x0000000145167E40
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
void* sub_000000014518B970(void*, void*, void*);   // 0x000000014518B970
void* sub_00000001451941D0(void*, void*);   // 0x00000001451941D0
bool sub_0000000145195260(void*);   // 0x0000000145195260
void sub_00000001451D66C0(void*);   // 0x00000001451D66C0
void* sub_00000001452AE550(void*, void*);   // 0x00000001452AE550
void* sub_00000001452AE5C0(void*, void*);   // 0x00000001452AE5C0
void* sub_00000001452AF3C0(void*, void*, void*, void*, void*);   // 0x00000001452AF3C0
void* sub_00000001452AF530(void*, void*, void*, void*, void*);   // 0x00000001452AF530
void sub_00000001452AFEA0(void*);   // 0x00000001452AFEA0
void sub_00000001452AFEE0(void*);   // 0x00000001452AFEE0
bool sub_00000001452B08F0(void*);   // 0x00000001452B08F0

// 0x00000001452ACD30
void sub_00000001452ACD30(Object_1452ACD30* pArg1, void* pArg2, void* pArg3, unsigned short nArg4, unsigned char nArg5)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p98, (void*)"D2GameProtocolV1Impl::D2GameJoin");
    if (!pArg1->nE0)
    {
        void* pLocal2 = &pArg1->pA0;
        Fn_1452ACD30 pLocal3 = pArg1->pA0->p10;
        void* pLocal4 = sub_0000000143C60060(5, 12);
        void* pLocal5 = pArg2;
        pLocal3(pLocal2, pLocal5, pLocal4, (void*)"[INTERNAL] Not Connected.");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    if (sub_0000000145195260(&pArg1->n68))
    {
        Object_1452ACD30_2* pLocal6 = (Object_1452ACD30_2*)((Object_14517BF50*)(&pArg1->n68))->operator->();
        if (pLocal6->Slot0())
        {
            void* pLocal7 = &pArg1->pA0;
            Fn_1452ACD30 pLocal8 = pArg1->pA0->p10;
            void* pLocal9 = sub_0000000143C60060(3, 7);
            void* pLocal10 = pArg2;
            pLocal8(pLocal7, pLocal10, pLocal9, (void*)"[INTERNAL] Already connected to a game server.");
            sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
            return;
        }
        else
            sub_00000001451D66C0(&pArg1->n68);
    }
    pArg1->nE1 = 0;
    Buffer tLocal11;
    unsigned char nLocal12;
    sub_00000001403353E0(&tLocal11, (void const*)pArg3, (unsigned long long)sub_0000000140335370(&nLocal12));
    Object_1452ACD30_3 tLocal13;
    sub_000000014515E8D0(&tLocal13, &tLocal11, nArg4);
    FreeBuffer(tLocal11);
    if (nArg5)
    {
        ++pArg1->nE8;
        bool bLocal14 = sub_00000001452B08F0(pArg1);
        Object_1452ACD30_4 tLocal15;
        sub_00000001452AE5C0(&pArg1->n88, sub_00000001452AF530(&tLocal15, pArg1, &bLocal14, &pArg2, &pArg1->nE8));
        sub_00000001452AFEE0(&tLocal15);
        Object_1452ACD30_5** pLocal16 = pArg1->p28;
        Fn_1452ACD30_1 pLocal17 = (*pArg1->p28)->p10;
        Object_1452ACD30_6 tLocal18;
        Object_1452ACD30_6* pLocal19 = &tLocal18;
        unsigned char nLocal20;
        void* pLocal21 = sub_00000001403353E0(pLocal19, (void const*)"d2game.battle.net", (unsigned long long)sub_0000000140335370(&nLocal20));
        Object_1452ACD30_7 tLocal22;
        Object_1452ACD30_7* pLocal23 = &tLocal22;
        void* pLocal24 = sub_000000014518B970(pLocal23, &pArg1->n88, nullptr);
        Object_1452ACD30_8 tLocal25;
        Object_1452ACD30_8* pLocal26 = &tLocal25;
        void* pLocal27 = sub_0000000145157200(pLocal26, &tLocal13);
        Object_1452ACD30_9 tLocal28;
        sub_00000001451941D0(&pArg1->n68, pLocal17(pLocal16, &tLocal28, pLocal27, pLocal24, pLocal21));
        sub_000000014517B5E0(&tLocal28);
    }
    else
    {
        ++pArg1->nE8;
        bool bLocal29 = sub_00000001452B08F0(pArg1);
        Object_1452ACD30_10 tLocal30;
        sub_00000001452AE550(&pArg1->n78, sub_00000001452AF3C0(&tLocal30, pArg1, &bLocal29, &pArg2, &pArg1->nE8));
        sub_00000001452AFEA0(&tLocal30);
        Object_1452ACD30_11 tLocal31 = {};
        sub_0000000145167E40(&tLocal31);
        Object_1452ACD30_12** pLocal32 = pArg1->p10;
        Fn_1452ACD30_1 pLocal33 = (*pArg1->p10)->p08;
        Object_1452ACD30_13 tLocal34;
        Object_1452ACD30_13* pLocal35 = &tLocal34;
        void* pLocal36 = sub_0000000145161B30(pLocal35, &pArg1->n78, nullptr);
        Object_1452ACD30_14 tLocal37;
        Object_1452ACD30_14* pLocal38 = &tLocal37;
        void* pLocal39 = sub_0000000145157200(pLocal38, &tLocal13);
        Object_1452ACD30_15 tLocal40;
        sub_00000001451941D0(&pArg1->n68, pLocal33(pLocal32, &tLocal40, pLocal39, pLocal36, &tLocal31));
        sub_000000014517B5E0(&tLocal40);
        sub_0000000145157E50(&tLocal31);
    }
    sub_0000000145157E50(&tLocal13);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}

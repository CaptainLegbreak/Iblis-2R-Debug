// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1452B5D10)(void*, void*, void*, void*);
struct Object_143CBFE50;
struct Object_143CC3240;
struct Object_1452B5D10;
struct Object_1452B5D10_1;
struct Object_1452B5D10_10;
struct Object_1452B5D10_2;
struct Object_1452B5D10_3;
struct Object_1452B5D10_4;
struct Object_1452B5D10_5;
struct Object_1452B5D10_6;
struct Object_1452B5D10_7;
struct Object_1452B5D10_8;
struct Object_1452B5D10_9;
struct Object_1452B5D10_10
{
    char _unk0x00[0x30];
};
struct Object_1452B5D10_9
{
    void* _unk0x00[2];
};
struct Object_1452B5D10_8
{
    void* _unk0x00[2];
};
struct Object_1452B5D10_7
{
    char _unk0x00[0x60];
};
struct Object_1452B5D10_6
{
    virtual void Slot0();
    virtual unsigned short Slot1();
    virtual void* Slot2();
};
struct Object_1452B5D10_5
{
    virtual void Slot0();
    virtual void* Slot1();
    virtual void* Slot2();
};
struct Object_1452B5D10_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1452B5D10_3
{
    void* _unk0x00[3];
};
struct Object_1452B5D10_2
{
    void* _unk0x00[3];
};
struct Object_1452B5D10_1
{
    char _unk0x00[0x68];
    Fn_1452B5D10 p68;                       // 0x68
};
struct Object_1452B5D10
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    void* p28;                              // 0x28
    Object_1452B5D10_1* p30;                // 0x30
    char _unk0x38[0x38];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void sub_0000000143E010C0(void*);   // 0x0000000143E010C0
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
void* sub_00000001452B95C0(void*, void*);   // 0x00000001452B95C0
void* sub_00000001452BF7A0(void*, void*, void*);   // 0x00000001452BF7A0
bool sub_00000001452C2FC0(void*, void*);   // 0x00000001452C2FC0
void* sub_00000001452C3960(void*);   // 0x00000001452C3960
void* sub_00000001452C39A0(void*);   // 0x00000001452C39A0
bool sub_00000001452C7FE0(void*);   // 0x00000001452C7FE0
void* sub_00000001452CB1F0(void*);   // 0x00000001452CB1F0
void* sub_00000001452CC5B0(void*, void*);   // 0x00000001452CC5B0
void* sub_00000001452CD860(void*, void*, void*);   // 0x00000001452CD860
void sub_00000001452D0F90(void*, void*);   // 0x00000001452D0F90
void* sub_00000001452D1010(void*, void*);   // 0x00000001452D1010
void* sub_00000001452D1350(void*, void*);   // 0x00000001452D1350
void* sub_000000014559FB30(void*);   // 0x000000014559FB30
void sub_000000014559FB90(void*);   // 0x000000014559FB90
void sub_00000001455AC050(void*, void*, void*);   // 0x00000001455AC050

// 0x00000001452B5D10
void sub_00000001452B5D10(Object_1452B5D10* pArg1, void* pArg2, void* pArg3, Object_1452B5D10_6* pArg4)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p28, (void*)"LobbyV1Impl::SetLobbyMetaInfo");
    if (!pArg1->n70)
    {
        void* pLocal2 = &pArg1->p30;
        Fn_1452B5D10 pLocal3 = pArg1->p30->p68;
        void* pLocal4;
        void* pLocal5 = sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal4, 5, 12));
        void* pLocal6 = pArg2;
        pLocal3(pLocal2, pLocal6, pLocal5, (void*)"[INTERNAL] Not Connected");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    void* pLocal7 = &pArg1->n78;
    Object_1452B5D10_2 tLocal8;
    sub_00000001452CD860(pLocal7, &tLocal8, pArg3);
    void* pLocal9 = &pArg1->n78;
    Object_1452B5D10_3 tLocal10;
    if (sub_00000001452C2FC0(&tLocal8, sub_00000001452CC5B0(pLocal9, &tLocal10)))
    {
        void* pLocal11 = &pArg1->p30;
        Fn_1452B5D10 pLocal12 = pArg1->p30->p68;
        void* pLocal13;
        void* pLocal14 = sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal13, 5, 7));
        void* pLocal15 = pArg2;
        pLocal12(pLocal11, pLocal15, pLocal14, (void*)"[INTERNAL] Invalid Id");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    if (!sub_00000001452C7FE0(sub_00000001452C3960(&((Object_1452B5D10_4*)sub_00000001452C39A0(&tLocal8))->n08)))
    {
        void* pLocal16 = &pArg1->p30;
        Fn_1452B5D10 pLocal17 = pArg1->p30->p68;
        void* pLocal18;
        void* pLocal19 = sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal18, 5, 25));
        void* pLocal20 = pArg2;
        pLocal17(pLocal16, pLocal20, pLocal19, (void*)"[INTERNAL] Not Owner");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Object_1452B5D10_5** pLocal21 = (Object_1452B5D10_5**)pArg4->Slot2();
    Object_1452B5D10_7 tLocal22;
    sub_000000014559FB30(&tLocal22);
    sub_00000001452D0F90(&tLocal22, pArg3);
    for (unsigned int nLocal23 = 0; nLocal23 < pArg4->Slot1(); ++nLocal23)
    {
        void* pLocal24 = sub_00000001452CB1F0(&tLocal22);
        sub_00000001452D1010(pLocal24, pLocal21[(unsigned long long)nLocal23]->Slot1());
        sub_00000001452D1350(pLocal24, pLocal21[(unsigned long long)nLocal23]->Slot2());
    }
    void* pLocal25 = &pArg1->n08;
    Object_1452B5D10_8 tLocal26;
    Object_1452B5D10_9 tLocal27;
    tLocal27 = *(Object_1452B5D10_9*)sub_00000001452BF7A0(&tLocal26, pArg1, &pArg2);
    Object_1452B5D10_10 tLocal28;
    sub_00000001452B95C0(&tLocal28, &tLocal27);
    sub_00000001455AC050(pLocal25, &tLocal22, &tLocal28);
    sub_0000000143E010C0(&tLocal28);
    sub_000000014559FB90(&tLocal22);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}

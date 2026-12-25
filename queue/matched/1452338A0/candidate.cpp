// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBFE50;
struct Object_1452338A0;
struct Object_1452338A0_1;
struct Object_1452338A0_2;
struct Object_1452338A0_3;
struct Object_1452338A0_4;
struct Object_1452338A0_5;
struct Object_1452338A0_6;
struct Object_145263A20_Arg3;
struct Object_145263A20_Arg3
{
    char _unk0x00[0x18];
};
struct Object_1452338A0_6
{
    void* _unk0x00[3];
};
struct Object_1452338A0_5
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1452338A0_4
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_1452338A0_3
{
    void* _unk0x00[3];
};
struct Object_1452338A0_2
{
    void* _unk0x00[3];
};
struct Object_1452338A0_1
{
    void* _unk0x00[8];
};
struct Object_1452338A0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x248];
    unsigned char n270;                     // 0x270
    char _unk0x271[0x18F];
    unsigned char n400;                     // 0x400
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_000000014515E960(void*, int, unsigned short);   // 0x000000014515E960
void sub_0000000145234090(void*, int*, int*);   // 0x0000000145234090
bool sub_000000014524FCE0(void*, void*);   // 0x000000014524FCE0
bool sub_00000001452503F0(void*);   // 0x00000001452503F0
void* sub_00000001452504F0(void*);   // 0x00000001452504F0
void* sub_00000001452505D0(void*);   // 0x00000001452505D0
void* sub_0000000145250620(void*);   // 0x0000000145250620
void* sub_0000000145263810(void*, void*);   // 0x0000000145263810
void* sub_0000000145263A20(void*, void*, Object_145263A20_Arg3);   // 0x0000000145263A20
void* sub_0000000145264330(void*, void*, void*);   // 0x0000000145264330
void sub_000000014531DBD0(void*, void*);   // 0x000000014531DBD0

// 0x00000001452338A0
void sub_00000001452338A0(Object_1452338A0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, (void*)"NetworkV1Impl::StopTCPConnection");
    if (sub_00000001452503F0(&pArg1->n270))
    {
        int nLocal2 = 0;
        int nLocal3 = 0;
        sub_0000000145234090(pArg2, &nLocal2, &nLocal3);
        void* pLocal4 = sub_00000001452504F0(&pArg1->n270);
        Object_1452338A0_1 tLocal5;
        Object_1452338A0_1* pLocal6 = &tLocal5;
        void* pLocal7 = sub_000000014515E960(pLocal6, nLocal2, (unsigned short)nLocal3);
        sub_000000014531DBD0(pLocal4, pLocal7);
    }
    void* pLocal8 = &pArg1->n400;
    Object_1452338A0_2 tLocal9;
    sub_0000000145264330(pLocal8, &tLocal9, &pArg2);
    void* pLocal10 = &pArg1->n400;
    Object_1452338A0_3 tLocal11;
    if (sub_000000014524FCE0(&tLocal9, sub_0000000145263810(pLocal10, &tLocal11)))
    {
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Object_1452338A0_4* pLocal12 = (Object_1452338A0_4*)sub_0000000145250620(&((Object_1452338A0_5*)sub_00000001452505D0(&tLocal9))->n18);
    pLocal12->Slot1();
    void* pLocal13 = &pArg1->n400;
    Object_1452338A0_2 tLocal14;
    tLocal14 = tLocal9;
    Object_1452338A0_6 tLocal15;
    sub_0000000145263A20(pLocal13, &tLocal15, *(Object_145263A20_Arg3*)(&tLocal14));
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}

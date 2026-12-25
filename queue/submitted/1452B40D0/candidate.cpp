// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1452B40D0)(void*, void*, void*, void*);
struct Object_143CBFE50;
struct Object_143CC3240;
struct Object_1451C7DF0_Arg3;
struct Object_1452B40D0;
struct Object_1452B40D0_1;
struct Object_1452B40D0_10;
struct Object_1452B40D0_2;
struct Object_1452B40D0_3;
struct Object_1452B40D0_4;
struct Object_1452B40D0_5;
struct Object_1452B40D0_6;
struct Object_1452B40D0_7;
struct Object_1452B40D0_8;
struct Object_1452B40D0_9;
struct Object_1452B8AB0_Arg2;
struct Object_1452B8AB0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1451C7DF0_Arg3
{
    char _unk0x00[0x18];
};
struct Object_1452B40D0_10
{
    void* _unk0x00[2];
};
struct Object_1452B40D0_9
{
    char _unk0x00[0x30];
};
struct Object_1452B40D0_8
{
    char _unk0x00[0x40];
};
struct Object_1452B40D0_7
{
    void* _unk0x00[3];
};
struct Object_1452B40D0_6
{
    void* _unk0x00[1];
};
struct Object_1452B40D0_5
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1452B40D0_4
{
    void* _unk0x00[3];
};
struct Object_1452B40D0_3
{
    void* _unk0x00[3];
};
struct Object_1452B40D0_2
{
    void* _unk0x00[1];
};
struct Object_1452B40D0_1
{
    char _unk0x00[0x58];
    Fn_1452B40D0 p58;                       // 0x58
};
struct Object_1452B40D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    void* p28;                              // 0x28
    Object_1452B40D0_1* p30;                // 0x30
    char _unk0x38[0x38];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x3F];
    unsigned char nB0;                      // 0xB0
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void sub_0000000143E010C0(void*);   // 0x0000000143E010C0
int sub_0000000145039B60();   // 0x0000000145039B60
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
bool sub_00000001451B6610(void*, void*);   // 0x00000001451B6610
void* sub_00000001451B7640(void*);   // 0x00000001451B7640
void* sub_00000001451C7720(void*, void*);   // 0x00000001451C7720
void* sub_00000001451C7DF0(void*, void*, Object_1451C7DF0_Arg3);   // 0x00000001451C7DF0
void* sub_00000001451C9610(void*, void*, void*);   // 0x00000001451C9610
void* sub_00000001452B8AB0(void*, Object_1452B8AB0_Arg2);   // 0x00000001452B8AB0
void* sub_00000001452BF060(void*, void*, void*);   // 0x00000001452BF060
void* sub_00000001452C1070(void*);   // 0x00000001452C1070
void sub_00000001452C26C0(void*);   // 0x00000001452C26C0
void sub_00000001452D0E10(void*, void*);   // 0x00000001452D0E10
void sub_00000001455AB950(void*, void*, void*);   // 0x00000001455AB950

// 0x00000001452B40D0
void sub_00000001452B40D0(Object_1452B40D0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p28, (void*)"LobbyV1Impl::AcceptLobbyInvite");
    if (!pArg1->n70)
    {
        void* pLocal2 = &pArg1->p30;
        Fn_1452B40D0 pLocal3 = pArg1->p30->p58;
        Object_1452B40D0_2 tLocal4;
        void* pLocal5 = sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&tLocal4, 5, 12));
        void* pLocal6 = pArg2;
        pLocal3(pLocal2, pLocal6, pLocal5, (void*)"[INTERNAL] Not Connected");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    void* pLocal7 = &pArg1->nB0;
    Object_1452B40D0_3 tLocal8;
    sub_00000001451C9610(pLocal7, &tLocal8, &pArg3);
    void* pLocal9 = &pArg1->nB0;
    Object_1452B40D0_4 tLocal10;
    if (sub_00000001451B6610(&tLocal8, sub_00000001451C7720(pLocal9, &tLocal10)) || ((Object_1452B40D0_5*)sub_00000001451B7640(&tLocal8))->n08 < sub_0000000145039B60())
    {
        void* pLocal11 = &pArg1->p30;
        Fn_1452B40D0 pLocal12 = pArg1->p30->p58;
        Object_1452B40D0_6 tLocal13;
        void* pLocal14 = sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&tLocal13, 5, 7));
        void* pLocal15 = pArg2;
        pLocal12(pLocal11, pLocal15, pLocal14, (void*)"[INTERNAL] Invalid Invite");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    void* pLocal16 = &pArg1->nB0;
    Object_1452B40D0_3 tLocal17;
    tLocal17 = tLocal8;
    Object_1452B40D0_7 tLocal18;
    sub_00000001451C7DF0(pLocal16, &tLocal18, *(Object_1451C7DF0_Arg3*)(&tLocal17));
    Object_1452B40D0_8 tLocal19;
    sub_00000001452C1070(&tLocal19);
    sub_00000001452D0E10(&tLocal19, pArg3);
    void* pLocal20 = &pArg1->n08;
    Object_1452B40D0_9 tLocal21;
    Object_1452B40D0_10 tLocal22;
    sub_00000001452B8AB0(&tLocal21, *(Object_1452B8AB0_Arg2*)sub_00000001452BF060(&tLocal22, pArg1, &pArg2));
    sub_00000001455AB950(pLocal20, &tLocal19, &tLocal21);
    sub_0000000143E010C0(&tLocal21);
    sub_00000001452C26C0(&tLocal19);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}

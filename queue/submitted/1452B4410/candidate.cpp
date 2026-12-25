// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBFE50;
struct Object_1451C7DF0_Arg3;
struct Object_1452B4410;
struct Object_1452B4410_1;
struct Object_1452B4410_2;
struct Object_1452B4410_3;
struct Object_1452B4410_4;
struct Object_1452B4410_5;
struct Object_1452B4410_6;
struct Object_1451C7DF0_Arg3
{
    char _unk0x00[0x18];
};
struct Object_1452B4410_6
{
    char _unk0x00[0x30];
};
struct Object_1452B4410_5
{
    char _unk0x00[0x50];
};
struct Object_1452B4410_4
{
    void* _unk0x00[3];
};
struct Object_1452B4410_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1452B4410_2
{
    void* _unk0x00[3];
};
struct Object_1452B4410_1
{
    void* _unk0x00[3];
};
struct Object_1452B4410
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    void* p28;                              // 0x28
    char _unk0x30[0x40];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x3F];
    unsigned char nB0;                      // 0xB0
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_0000000143E010C0(void*);   // 0x0000000143E010C0
void Trap();   // 0x00000001450398C0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
int sub_0000000145039B60();   // 0x0000000145039B60
bool sub_00000001451B6610(void*, void*);   // 0x00000001451B6610
void* sub_00000001451B7640(void*);   // 0x00000001451B7640
void* sub_00000001451C7720(void*, void*);   // 0x00000001451C7720
void* sub_00000001451C7DF0(void*, void*, Object_1451C7DF0_Arg3);   // 0x00000001451C7DF0
void* sub_00000001451C9610(void*, void*, void*);   // 0x00000001451C9610
void* sub_00000001452A8FD0(void*);   // 0x00000001452A8FD0
void* sub_00000001452C1B60(void*);   // 0x00000001452C1B60
void sub_00000001452C2970(void*);   // 0x00000001452C2970
void sub_00000001452D0F10(void*, void*);   // 0x00000001452D0F10
void* sub_00000001452D12A0(void*, void*);   // 0x00000001452D12A0
void sub_00000001455ABA50(void*, void*, void*);   // 0x00000001455ABA50

// 0x00000001452B4410
void sub_00000001452B4410(Object_1452B4410* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p28, (void*)"LobbyV1Impl::DeclineLobbyInvite");
    if (!pArg1->n70)
    {
        if (0 != 1)
            Trap();
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    void* pLocal2 = &pArg1->nB0;
    Object_1452B4410_1 tLocal3;
    sub_00000001451C9610(pLocal2, &tLocal3, &pArg2);
    void* pLocal4 = &pArg1->nB0;
    Object_1452B4410_2 tLocal5;
    if (sub_00000001451B6610(&tLocal3, sub_00000001451C7720(pLocal4, &tLocal5)))
    {
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    int nLocal6 = ((Object_1452B4410_3*)sub_00000001451B7640(&tLocal3))->n08;
    void* pLocal7 = &pArg1->nB0;
    Object_1452B4410_1 tLocal8;
    tLocal8 = tLocal3;
    Object_1452B4410_4 tLocal9;
    sub_00000001451C7DF0(pLocal7, &tLocal9, *(Object_1451C7DF0_Arg3*)(&tLocal8));
    if (nLocal6 < sub_0000000145039B60())
    {
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Object_1452B4410_5 tLocal10;
    sub_00000001452C1B60(&tLocal10);
    sub_00000001452D0F10(&tLocal10, pArg2);
    if (pArg3)
        sub_00000001452D12A0(&tLocal10, pArg3);
    void* pLocal11 = &pArg1->n08;
    Object_1452B4410_6 tLocal12;
    sub_00000001452A8FD0(&tLocal12);
    sub_00000001455ABA50(pLocal11, &tLocal10, &tLocal12);
    sub_0000000143E010C0(&tLocal12);
    sub_00000001452C2970(&tLocal10);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}

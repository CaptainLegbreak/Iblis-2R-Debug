// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBFE50;
struct Object_1452B4A20;
struct Object_1452B4A20_1;
struct Object_1452B4A20_2;
struct Object_1452B4A20_3;
struct Object_1452B4A20_4;
struct Object_1452B4A20_5;
struct Object_1452B4A20_6;
struct Object_1452B4A20_6
{
    char _unk0x00[0x28];
};
struct Object_1452B4A20_5
{
    unsigned char n00;                      // 0x00
};
struct Object_1452B4A20_4
{
    char _unk0x00[0x50];
};
struct Object_1452B4A20_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1452B4A20_2
{
    void* _unk0x00[3];
};
struct Object_1452B4A20_1
{
    void* _unk0x00[3];
};
struct Object_1452B4A20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    void* p28;                              // 0x28
    char _unk0x30[0x40];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_0000000143E010C0(void*);   // 0x0000000143E010C0
void Trap();   // 0x00000001450398C0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001452B9020(void*, unsigned char);   // 0x00000001452B9020
bool sub_00000001452C2FC0(void*, void*);   // 0x00000001452C2FC0
void* sub_00000001452C3960(void*);   // 0x00000001452C3960
void* sub_00000001452C39A0(void*);   // 0x00000001452C39A0
bool sub_00000001452C7FE0(void*);   // 0x00000001452C7FE0
void* sub_00000001452CC5B0(void*, void*);   // 0x00000001452CC5B0
void* sub_00000001452CD860(void*, void*, void*);   // 0x00000001452CD860
void sub_00000001452D0E90(void*, void*);   // 0x00000001452D0E90
void sub_00000001452D10C0(void*, void*);   // 0x00000001452D10C0
void* sub_000000014559A660(void*);   // 0x000000014559A660
void sub_000000014559A6B0(void*);   // 0x000000014559A6B0
void sub_00000001455ABD50(void*, void*, void*);   // 0x00000001455ABD50

// 0x00000001452B4A20
void sub_00000001452B4A20(Object_1452B4A20* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p28, (void*)"LobbyV1Impl::KickFromLobby");
    if (!pArg1->n70)
    {
        if (0 != 1)
            Trap();
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    void* pLocal2 = &pArg1->n78;
    Object_1452B4A20_1 tLocal3;
    sub_00000001452CD860(pLocal2, &tLocal3, pArg2);
    void* pLocal4 = &pArg1->n78;
    Object_1452B4A20_2 tLocal5;
    if (sub_00000001452C2FC0(&tLocal3, sub_00000001452CC5B0(pLocal4, &tLocal5)))
    {
        if (0 != 1)
            Trap();
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    if (!sub_00000001452C7FE0(sub_00000001452C3960(&((Object_1452B4A20_3*)sub_00000001452C39A0(&tLocal3))->n08)))
    {
        if (0 != 1)
            Trap();
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Object_1452B4A20_4 tLocal6;
    sub_000000014559A660(&tLocal6);
    sub_00000001452D0E90(&tLocal6, pArg2);
    sub_00000001452D10C0(&tLocal6, pArg3);
    Object_1452B4A20_5 tLocal7 = {};
    Object_1452B4A20_6 tLocal8;
    sub_00000001452B9020(&tLocal8, tLocal7.n00);
    void* pLocal9 = &pArg1->n08;
    sub_00000001455ABD50(pLocal9, &tLocal6, &tLocal8);
    sub_0000000143E010C0(&tLocal8);
    sub_000000014559A6B0(&tLocal6);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}

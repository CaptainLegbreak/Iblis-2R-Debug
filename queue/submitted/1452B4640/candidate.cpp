// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBFE50;
struct Object_1452B4640;
struct Object_1452B4640_1;
struct Object_1452B4640_2;
struct Object_1452B4640_3;
struct Object_1452B4640_4;
struct Object_1452B4640_5;
struct Object_1452B4640_6;
struct Object_1452B4640_7;
struct Object_1452B4640_7
{
    char _unk0x00[0x30];
};
struct Object_1452B4640_6
{
    void* _unk0x00[2];
};
struct Object_1452B4640_5
{
    void* _unk0x00[2];
};
struct Object_1452B4640_4
{
    char _unk0x00[0x40];
};
struct Object_1452B4640_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*);
};
struct Object_1452B4640_2
{
    void* _unk0x00[3];
};
struct Object_1452B4640_1
{
    void* _unk0x00[3];
};
struct Object_1452B4640
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    void* p28;                              // 0x28
    Object_1452B4640_3 t30;                 // 0x30
    char _unk0x38[0x38];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x7];
    unsigned char n78;                      // 0x78
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_0000000143E010C0(void*);   // 0x0000000143E010C0
void Trap();   // 0x00000001450398C0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001452B9380(void*, void*);   // 0x00000001452B9380
void* sub_00000001452BF670(void*, void*, void*);   // 0x00000001452BF670
void* sub_00000001452C1330(void*);   // 0x00000001452C1330
void sub_00000001452C2830(void*);   // 0x00000001452C2830
bool sub_00000001452C2FC0(void*, void*);   // 0x00000001452C2FC0
void* sub_00000001452CC5B0(void*, void*);   // 0x00000001452CC5B0
void* sub_00000001452CD860(void*, void*, void*);   // 0x00000001452CD860
void sub_00000001452D0E10(void*, void*);   // 0x00000001452D0E10
void sub_00000001455ABC50(void*, void*, void*);   // 0x00000001455ABC50

// 0x00000001452B4640
void sub_00000001452B4640(Object_1452B4640* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p28, (void*)"LobbyV1Impl::LeaveLobby");
    if (!pArg1->n70)
    {
        if (0 != 1)
            Trap();
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    void* pLocal2 = &pArg1->n78;
    Object_1452B4640_1 tLocal3;
    sub_00000001452CD860(pLocal2, &tLocal3, pArg2);
    void* pLocal4 = &pArg1->n78;
    Object_1452B4640_2 tLocal5;
    if (sub_00000001452C2FC0(&tLocal3, sub_00000001452CC5B0(pLocal4, &tLocal5)))
    {
        if (0 != 1)
            Trap();
        (&pArg1->t30)->Slot5(pArg2);
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Object_1452B4640_4 tLocal6;
    sub_00000001452C1330(&tLocal6);
    sub_00000001452D0E10(&tLocal6, pArg2);
    void* pLocal7 = &pArg1->n08;
    Object_1452B4640_5 tLocal8;
    Object_1452B4640_6 tLocal9;
    tLocal9 = *(Object_1452B4640_6*)sub_00000001452BF670(&tLocal8, pArg1, &pArg2);
    Object_1452B4640_7 tLocal10;
    sub_00000001452B9380(&tLocal10, &tLocal9);
    sub_00000001455ABC50(pLocal7, &tLocal6, &tLocal10);
    sub_0000000143E010C0(&tLocal10);
    sub_00000001452C2830(&tLocal6);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}

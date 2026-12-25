// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1452B3E70)(void*, void*, void*, void*);
struct Object_143CBFE50;
struct Object_143CC3240;
struct Object_1452B3E70;
struct Object_1452B3E70_1;
struct Object_1452B3E70_2;
struct Object_1452B3E70_3;
struct Object_1452B3E70_4;
struct Object_1452B3E70_5;
struct Object_1452B3E70_6;
struct Object_1452B3E70_7;
struct Object_1452B3E70_7
{
    char _unk0x00[0x30];
};
struct Object_1452B3E70_6
{
    char _unk0x00[0x10];
};
struct Object_1452B3E70_5
{
    char _unk0x00[0x10];
};
struct Object_1452B3E70_4
{
    char _unk0x00[0x60];
};
struct Object_1452B3E70_3
{
    virtual void Slot0();
    virtual unsigned short Slot1();
    virtual void* Slot2();
};
struct Object_1452B3E70_2
{
    virtual void Slot0();
    virtual void* Slot1();
    virtual void* Slot2();
};
struct Object_1452B3E70_1
{
    char _unk0x00[0x10];
    Fn_1452B3E70 p10;                       // 0x10
};
struct Object_1452B3E70
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    void* p28;                              // 0x28
    Object_1452B3E70_1* p30;                // 0x30
    char _unk0x38[0x38];
    unsigned char n70;                      // 0x70
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070
void* sub_00000001452B94A0(void*, void*);   // 0x00000001452B94A0
void* sub_00000001452BF760(void*, void*, void*);   // 0x00000001452BF760
void* sub_00000001452C10B0(void*);   // 0x00000001452C10B0
void sub_00000001452C2400(void*);   // 0x00000001452C2400
void sub_00000001452C26E0(void*);   // 0x00000001452C26E0
void* sub_00000001452CB1C0(void*);   // 0x00000001452CB1C0
void* sub_00000001452D1010(void*, void*);   // 0x00000001452D1010
void* sub_00000001452D1350(void*, void*);   // 0x00000001452D1350
void sub_00000001455AB850(void*, void*, void*);   // 0x00000001455AB850

// 0x00000001452B3E70
void sub_00000001452B3E70(Object_1452B3E70* pArg1, void* pArg2, Object_1452B3E70_3* pArg3)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p28, (void*)"LobbyV1Impl::CreateTemporaryLobby");
    if (!pArg1->n70)
    {
        void* pLocal2 = &pArg1->p30;
        Fn_1452B3E70 pLocal3 = pArg1->p30->p10;
        void* pLocal4;
        void* pLocal5 = sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&pLocal4, 5, 12));
        void* pLocal6 = pArg2;
        pLocal3(pLocal2, pLocal6, pLocal5, (void*)"[INTERNAL] Not Connected");
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Object_1452B3E70_2** pLocal7 = (Object_1452B3E70_2**)pArg3->Slot2();
    Object_1452B3E70_4 tLocal8;
    sub_00000001452C10B0(&tLocal8);
    for (unsigned int nLocal9 = 0; nLocal9 < pArg3->Slot1(); ++nLocal9)
    {
        void* pLocal10 = sub_00000001452CB1C0(&tLocal8);
        sub_00000001452D1010(pLocal10, pLocal7[(unsigned long long)nLocal9]->Slot1());
        sub_00000001452D1350(pLocal10, pLocal7[(unsigned long long)nLocal9]->Slot2());
    }
    void* pLocal11 = &pArg1->n08;
    Object_1452B3E70_5 tLocal12;
    Object_1452B3E70_6 tLocal13;
    tLocal13 = *(Object_1452B3E70_6*)sub_00000001452BF760(&tLocal12, pArg1, &pArg2);
    Object_1452B3E70_7 tLocal14;
    sub_00000001452B94A0(&tLocal14, &tLocal13);
    sub_00000001455AB850(pLocal11, &tLocal8, &tLocal14);
    sub_00000001452C2400(&tLocal14);
    sub_00000001452C26E0(&tLocal8);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}

// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBFE50;
struct Object_145231F40;
struct Object_145231F40_1;
struct Object_145231F40_2;
struct Object_145231F40_3;
struct Object_145231F40_4;
struct Object_145231F40_5;
struct Object_145231F40_6;
struct Object_145231F40_7;
struct Object_145231F40_8;
struct Object_145231F40_8
{
    void* _unk0x00[22];
};
struct Object_145231F40_7
{
    void* _unk0x00[20];
};
struct Object_145231F40_6
{
    void* _unk0x00[10];
};
struct Object_145231F40_5
{
    void* _unk0x00[8];
};
struct Object_145231F40_4
{
    void* _unk0x00[4];
};
struct Object_145231F40_3
{
    void* _unk0x00[2];
};
struct Object_145231F40_2
{
    void* _unk0x00[2];
};
struct Object_145231F40_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*, int, void*, void*);
    virtual void Slot6(void*);
};
struct Object_145231F40
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x1E8];
    Object_145231F40_1 t210;                // 0x210
    char _unk0x218[0xF0];
    void* p308;                             // 0x308
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_00000001452471C0(void*, void*, void*, void*, void*);   // 0x00000001452471C0
void* sub_00000001452472D0(void*, void*, void*, void*);   // 0x00000001452472D0
void* sub_0000000145247610(void*, void*, void*, void*);   // 0x0000000145247610
void* sub_0000000145247D60(void*, void*, void*);   // 0x0000000145247D60
void* sub_0000000145247F80(void*, void*, void*, void*);   // 0x0000000145247F80
void* sub_0000000145249040(void*, void*, void*, void*, void*);   // 0x0000000145249040
void* sub_00000001452490C0(void*, void*, void*);   // 0x00000001452490C0
void sub_00000001452521D0(void*);   // 0x00000001452521D0
void sub_0000000145253200(void*);   // 0x0000000145253200

// 0x0000000145231F40
void sub_0000000145231F40(Object_145231F40* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, (void*)"NetworkV1Impl::RunNetworkDiagnostic");
    if (pArg1->p308)
    {
        (&pArg1->t210)->Slot5(pArg2, 3, (void*)"Network Diagnostic already in progress", (void*)"AlreadyInProgress");
        (&pArg1->t210)->Slot6(pArg2);
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    pArg1->p308 = pArg2;
    (&pArg1->t210)->Slot5(pArg2, 0, (void*)"Starting Network Diagnostic", (void*)"Commencing");
    Object_145231F40_2 tLocal2;
    sub_0000000145247D60(&tLocal2, pArg1, &pArg2);
    Object_145231F40_3 tLocal3;
    sub_00000001452490C0(&tLocal3, pArg1, &pArg2);
    Object_145231F40_4 tLocal4;
    sub_00000001452472D0(&tLocal4, pArg1, &pArg2, &tLocal3);
    Object_145231F40_5 tLocal5;
    sub_0000000145249040(&tLocal5, pArg1, &pArg2, &tLocal4, &tLocal3);
    Object_145231F40_6 tLocal6;
    sub_0000000145247F80(&tLocal6, pArg1, &pArg2, &tLocal5);
    Object_145231F40_7 tLocal7;
    sub_00000001452471C0(&tLocal7, pArg1, &pArg2, &tLocal5, &tLocal6);
    Object_145231F40_8 tLocal8;
    sub_0000000145247610(&tLocal8, pArg1, &pArg2, &tLocal7);
    sub_0000000145253200(&tLocal2);
    sub_00000001452521D0(&tLocal8);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}

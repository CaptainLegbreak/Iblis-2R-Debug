// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2rServicesConnectionImplV1;
struct Object_143CBFE50;
struct Object_145209910;
struct Object_145209910_1;
struct Object_145209910_2;
struct Object_145209910_3;
struct Object_145209910_4;
struct Object_145209910_4
{
    char _unk0x00[0x38];
};
struct Object_145209910_3
{
    char _unk0x00[0x28];
};
struct Object_145209910_2
{
    void* _unk0x00[2];
};
struct Object_145209910_1
{
    void* _unk0x00[2];
};
struct Object_145209910
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8(void*, int, int);
};
struct D2rServicesConnectionImplV1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual bool Slot4();
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    void* p20;                              // 0x20
    char _unk0x28[0x20];
    Object_145209910 t48;                   // 0x48
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_000000014520C550(void*, void*);   // 0x000000014520C550
void* sub_0000000145210260(void*, void*, void*);   // 0x0000000145210260
void* sub_0000000145211C60(void*);   // 0x0000000145211C60
void sub_00000001452122E0(void*);   // 0x00000001452122E0
void sub_0000000145212600(void*);   // 0x0000000145212600
void sub_00000001454FCF60(void*, void*, void*);   // 0x00000001454FCF60

// 0x0000000145209910
void Ping(D2rServicesConnectionImplV1* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, (void*)"D2rServicesConnectionImplV1::Ping");
    if (!pArg1->Slot4())
    {
        (&pArg1->t48)->Slot8(pArg2, 12, 0);
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Object_145209910_1 tLocal2;
    Object_145209910_2 tLocal3;
    tLocal3 = *(Object_145209910_2*)sub_0000000145210260(&tLocal2, pArg1, &pArg2);
    Object_145209910_3 tLocal4;
    sub_000000014520C550(&tLocal4, &tLocal3);
    Object_145209910_4 tLocal5 = {};
    sub_0000000145211C60(&tLocal5);
    void* pLocal6 = &pArg1->n08;
    sub_00000001454FCF60(pLocal6, &tLocal5, &tLocal4);
    sub_0000000145212600(&tLocal5);
    sub_00000001452122E0(&tLocal4);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}

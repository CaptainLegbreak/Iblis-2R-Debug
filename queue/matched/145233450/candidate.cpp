// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_145233450)(void*, void*, void*, void*, void*);
struct Object_143CBFE50;
struct Object_145233450;
struct Object_145233450_1;
struct Object_145233450_2;
struct Object_145233450_3;
struct Object_145233450_4;
struct Object_145233450_5;
struct Object_145233450_6;
struct Object_145233450_7;
struct Object_145233450_8;
struct Object_145233450_9;
struct Object_145233450_9
{
    void* _unk0x00[2];
};
struct Object_145233450_8
{
    void* _unk0x00[7];
};
struct Object_145233450_7
{
    void* _unk0x00[2];
};
struct Object_145233450_6
{
    char _unk0x00[0x8];
    Fn_145233450 p08;                       // 0x08
};
struct Object_145233450_5
{
    char _unk0x00[0x38];
};
struct Object_145233450_4
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_145233450_3
{
    void* _unk0x00[2];
};
struct Object_145233450_2
{
    void* _unk0x00[2];
};
struct Object_145233450_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_145233450
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x10];
    Object_145233450_6** p38;               // 0x38
    char _unk0x40[0x3B8];
    Object_145233450_1* p3F8;               // 0x3F8
    unsigned char n400;                     // 0x400
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014515E960(void*, int, unsigned short);   // 0x000000014515E960
void* sub_0000000145167C70(void*, void*);   // 0x0000000145167C70
void* sub_0000000145167E40(void*);   // 0x0000000145167E40
void sub_0000000145169700(void*);   // 0x0000000145169700
void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
void* sub_00000001451941D0(void*, void*);   // 0x00000001451941D0
void* sub_000000014523A760(void*, void*, void*);   // 0x000000014523A760
void* sub_000000014523BBA0(void*, void*);   // 0x000000014523BBA0
void* sub_0000000145246130(void*, void*, void*, void*);   // 0x0000000145246130
void sub_000000014524F0E0(void*);   // 0x000000014524F0E0
void* sub_0000000145250210(void*, void*);   // 0x0000000145250210

// 0x0000000145233450
void sub_0000000145233450(Object_145233450* pArg1, void* pArg2, int nArg3, unsigned short nArg4)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, (void*)"NetworkV1Impl::NewTCPConnection");
    Object_145233450_1* pLocal2 = (Object_145233450_1*)(&pArg1->p3F8->n01);
    pArg1->p3F8 = pLocal2;
    Object_145233450_1* pLocal3 = pLocal2;
    Object_145233450_2 tLocal4;
    sub_0000000145246130(&tLocal4, pArg1, &pArg2, &pLocal3);
    Object_145233450_3 tLocal5;
    sub_000000014523A760(&tLocal5, &tLocal4, nullptr);
    void* pLocal6 = &pArg1->n400;
    Object_145233450_4* pLocal7 = (Object_145233450_4*)sub_0000000145250210(pLocal6, &pLocal3);
    sub_000000014523BBA0(&pLocal7->n00, &tLocal4);
    Object_145233450_5 tLocal8 = {};
    sub_0000000145167E40(&tLocal8);
    Object_145233450_6** pLocal9 = pArg1->p38;
    Fn_145233450 pLocal10 = (*pArg1->p38)->p08;
    Object_145233450_7 tLocal11;
    Object_145233450_7* pLocal12 = &tLocal11;
    void* pLocal13 = sub_0000000145167C70(pLocal12, &tLocal5);
    Object_145233450_8 tLocal14;
    Object_145233450_8* pLocal15 = &tLocal14;
    void* pLocal16 = sub_000000014515E960(pLocal15, nArg3, nArg4);
    Object_145233450_9 tLocal17;
    sub_00000001451941D0(&pLocal7->n10, pLocal10(pLocal9, &tLocal17, pLocal16, pLocal13, &tLocal8));
    sub_000000014517B5E0(&tLocal17);
    sub_0000000145157E50(&tLocal8);
    sub_0000000145169700(&tLocal5);
    sub_000000014524F0E0(&tLocal4);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}

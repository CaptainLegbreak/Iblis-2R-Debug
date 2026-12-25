// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_145233050)(void*, void*, void*, void*);
struct Object_143CBFE50;
struct Object_145233050;
struct Object_145233050_1;
struct Object_145233050_2;
struct Object_145233050_3;
struct Object_145233050_4;
struct Object_145233050_5;
struct Object_145233050_6;
struct Object_145233050_6
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_145233050_5
{
    void* _unk0x00[2];
};
struct Object_145233050_4
{
    void* _unk0x00[8];
};
struct Object_145233050_3
{
    void* _unk0x00[2];
};
struct Object_145233050_2
{
    void* _unk0x00[2];
};
struct Object_145233050_1
{
    void* _unk0x00[2];
};
struct Object_145233050
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x10];
    Fn_145233050** p38;                     // 0x38
    char _unk0x40[0x3A8];
    unsigned char n3E8;                     // 0x3E8
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_000000014515E960(void*, int, unsigned short);   // 0x000000014515E960
void sub_00000001451934B0(void*);   // 0x00000001451934B0
void* sub_0000000145194290(void*, void*);   // 0x0000000145194290
void* sub_000000014523A580(void*, void*, void*);   // 0x000000014523A580
void* sub_000000014523BC00(void*, void*);   // 0x000000014523BC00
void* sub_00000001452463B0(void*, void*);   // 0x00000001452463B0
void* sub_00000001452464A0(void*);   // 0x00000001452464A0
void sub_000000014524F120(void*);   // 0x000000014524F120
void sub_000000014524F160(void*);   // 0x000000014524F160
void* sub_000000014524FA70(void*, void*);   // 0x000000014524FA70
bool sub_0000000145250470(void*);   // 0x0000000145250470
void* sub_0000000145250570(void*);   // 0x0000000145250570

// 0x0000000145233050
bool sub_0000000145233050(Object_145233050* pArg1, unsigned short nArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, (void*)"NetworkV1Impl::StartTCPServer");
    if (sub_0000000145250470(&pArg1->n3E8))
    {
        bool bLocal2 = false;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return bLocal2;
    }
    Object_145233050_1 tLocal3;
    sub_000000014524FA70(&pArg1->n3E8, sub_00000001452464A0(&tLocal3));
    sub_000000014524F160(&tLocal3);
    Object_145233050_2 tLocal4;
    void* pLocal5 = sub_00000001452463B0(&tLocal4, pArg1);
    sub_000000014523BC00(sub_0000000145250570(&pArg1->n3E8), pLocal5);
    sub_000000014524F120(&tLocal4);
    Fn_145233050** pLocal6 = pArg1->p38;
    Fn_145233050 pLocal7 = **pArg1->p38;
    Object_145233050_3 tLocal8;
    Object_145233050_3* pLocal9 = &tLocal8;
    void* pLocal10 = sub_000000014523A580(pLocal9, sub_0000000145250570(&pArg1->n3E8), nullptr);
    Object_145233050_4 tLocal11;
    Object_145233050_4* pLocal12 = &tLocal11;
    void* pLocal13 = sub_000000014515E960(pLocal12, 0, nArg2);
    Object_145233050_5 tLocal14;
    void* pLocal15 = pLocal7(pLocal6, &tLocal14, pLocal13, pLocal10);
    sub_0000000145194290(&((Object_145233050_6*)sub_0000000145250570(&pArg1->n3E8))->n10, pLocal15);
    sub_00000001451934B0(&tLocal14);
    bool bLocal16 = true;
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
    return bLocal16;
}

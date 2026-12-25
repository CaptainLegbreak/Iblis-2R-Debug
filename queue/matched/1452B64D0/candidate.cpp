// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBFE50;
struct Object_1452B64D0;
struct Object_1452B64D0_1;
struct Object_1452B64D0_2;
struct Object_1452B64D0_3;
struct Object_1452B64D0_4;
struct Object_1452B64D0_4
{
    char _unk0x00[0x28];
};
struct Object_1452B64D0_3
{
    char _unk0x00[0x50];
};
struct Object_1452B64D0_2
{
    void* _unk0x00[3];
};
struct Object_1452B64D0_1
{
    void* _unk0x00[3];
};
struct Object_1452B64D0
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
void* sub_00000001452B8E00(void*, void*);   // 0x00000001452B8E00
void* sub_00000001452BF310(void*, void*);   // 0x00000001452BF310
bool sub_00000001452C2FC0(void*, void*);   // 0x00000001452C2FC0
void* sub_00000001452CC5B0(void*, void*);   // 0x00000001452CC5B0
void* sub_00000001452CD860(void*, void*, void*);   // 0x00000001452CD860
void sub_00000001452D0F50(void*, void*);   // 0x00000001452D0F50
void* sub_00000001452D1140(void*, void*);   // 0x00000001452D1140
void* sub_00000001455A0E50(void*);   // 0x00000001455A0E50
void sub_00000001455A0EA0(void*);   // 0x00000001455A0EA0
void sub_00000001455AC250(void*, void*, void*);   // 0x00000001455AC250

// 0x00000001452B64D0
void sub_00000001452B64D0(Object_1452B64D0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p28, (void*)"LobbyV1Impl::SendChatMessage");
    if (!pArg3)
    {
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    if (!pArg1->n70)
    {
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    void* pLocal2 = &pArg1->n78;
    Object_1452B64D0_1 tLocal3;
    sub_00000001452CD860(pLocal2, &tLocal3, pArg2);
    void* pLocal4 = &pArg1->n78;
    Object_1452B64D0_2 tLocal5;
    if (sub_00000001452C2FC0(&tLocal3, sub_00000001452CC5B0(pLocal4, &tLocal5)))
    {
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return;
    }
    Object_1452B64D0_3 tLocal6;
    sub_00000001455A0E50(&tLocal6);
    sub_00000001452D0F50(&tLocal6, pArg2);
    sub_00000001452D1140(&tLocal6, pArg3);
    void* pLocal7 = &pArg1->n08;
    Object_1452B64D0_4 tLocal8;
    void* pLocal9;
    sub_00000001452B8E00(&tLocal8, *(void**)sub_00000001452BF310(&pLocal9, pArg1));
    sub_00000001455AC250(pLocal7, &tLocal6, &tLocal8);
    sub_0000000143E010C0(&tLocal8);
    sub_00000001455A0EA0(&tLocal6);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}

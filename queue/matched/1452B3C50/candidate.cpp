// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBFE50;
struct Object_1452B3C50;
struct Object_1452B3C50
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_00000001452C8850(void*, void*);   // 0x00000001452C8850

// 0x00000001452B3C50
void sub_00000001452B3C50(Object_1452B3C50* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p28, (void*)"LobbyV1Impl::SetEventCallback");
    void* pLocal2 = &pArg1->n30;
    sub_00000001452C8850(pLocal2, pArg2);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
